
/* ==== FUN_004471c0 @ 004471c0 ==== 
 * signature: undefined FUN_004471c0(void)
 * body: 004471c0-00447245
 */

undefined4 __thiscall FUN_004471c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4) = 0;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(param_1 + 4));
      }
      *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4) = 0x3f800000;
      iVar2 = FUN_00447250(param_3);
      if (iVar2 != 1) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(*(int *)(param_2 + 0xc) + (iVar2 * iVar1 + iVar3) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
          iVar2 = *(int *)(param_1 + 4);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return 1;
}


