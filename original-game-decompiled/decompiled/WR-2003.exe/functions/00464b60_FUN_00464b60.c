
/* ==== FUN_00464b60 @ 00464b60 ==== 
 * signature: undefined FUN_00464b60(void)
 * body: 00464b60-00464b7e
 */

void FUN_00464b60(void)

{
  if ((DAT_00664401 & 1) == 0) {
    DAT_00664401 = DAT_00664401 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


