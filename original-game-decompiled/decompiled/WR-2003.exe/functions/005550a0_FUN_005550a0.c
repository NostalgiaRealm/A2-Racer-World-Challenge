
/* ==== FUN_005550a0 @ 005550a0 ==== 
 * signature: undefined FUN_005550a0(void)
 * body: 005550a0-005550dd
 */

int __thiscall FUN_005550a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar1 = FUN_00554690();
      if (iVar1 == param_2) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return 0;
}


