#include "storage_backend.h"
#include "storage_backend_rawstor.h"


static virStorageBackend virStorageBackendRawstor = {
    .type = VIR_STORAGE_POOL_RAWSTOR,

    // .refreshPool = virStorageBackendMyVhostRefreshPool,
    // .createVol = virStorageBackendMyVhostCreateVol,
    // ... остальные обработчики
};


int
virStorageBackendRawstorRegister(void)
{
    return virStorageBackendRegister(&virStorageBackendRawstor);
}
