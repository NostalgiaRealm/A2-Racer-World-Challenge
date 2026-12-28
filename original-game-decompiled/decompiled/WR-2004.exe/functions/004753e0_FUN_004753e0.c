
/* ==== FUN_004753e0 @ 004753e0 ==== 
 * signature: undefined FUN_004753e0(void)
 * body: 004753e0-00475416
 */

undefined4 __fastcall FUN_004753e0(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = 0;
  if (*(short *)(iVar1 + 2) != 0) {
    do {
      iVar1 = FUN_0055465b(*(undefined1 *)(iVar1 + 6 + uVar2));
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = *param_1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(iVar1 + 2));
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


