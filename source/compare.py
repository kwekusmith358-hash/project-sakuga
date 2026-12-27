"""Compare decoded frames at each index between the two encodes."""
from pathlib import Path
import numpy as np
import concurrent.futures
from qc import master,sound,probe
with concurrent.futures.ThreadPoolExecutor(2) as pool:
    a,b=pool.map(probe,[master,sound])
gap=abs(a.astype(np.float32)-b).mean((1,2))
print('Mean absolute difference on 108 by 192 luma thumbnails',gap.mean())
print('Worst frame average',gap.max(), 'at',int(gap.argmax()))
assert gap.max()<3
