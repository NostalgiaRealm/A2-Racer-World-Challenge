
/* ==== FUN_004c9280 @ 004c9280 ==== 
 * signature: undefined FUN_004c9280(void)
 * body: 004c9280-004c92e9
 */

void __thiscall FUN_004c9280(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  
  if (*(float *)(param_1 + 0x10) != param_2) {
    *(float *)(param_1 + 0x10) = param_2;
    iVar1 = *(ushort *)(param_1 + 8) - 1;
    if (-1 < iVar1) {
      pfVar2 = (float *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0xc);
      do {
        if (*pfVar2 <= param_2) {
          if (*(int *)(param_1 + 0xc) == iVar1) {
            return;
          }
          *(int *)(param_1 + 0xc) = iVar1;
          FUN_004b1c00(*(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0xc));
          return;
        }
        iVar1 = iVar1 + -1;
        pfVar2 = pfVar2 + -3;
      } while (-1 < iVar1);
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  return;
}


