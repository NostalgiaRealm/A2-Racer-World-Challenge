
/* ==== FUN_0054c250 @ 0054c250 ==== 
 * signature: undefined FUN_0054c250(void)
 * body: 0054c250-0054c2e3
 */

undefined4 __thiscall FUN_0054c250(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (uint)*(ushort *)(param_3 + 0x94);
  if (*(ushort *)(param_3 + 0x94) < 0xb) {
    if (uVar1 == 0) {
      if (*(int *)(param_1 + 0x5c) == -2) {
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      }
      FUN_00477f50(&DAT_006633a4);
      return param_2;
    }
  }
  else {
    uVar1 = 10;
  }
  if (*(int *)(param_1 + 0x5c) == -2) {
    iVar2 = uVar1 - 1;
    if (iVar2 < 1) {
      if (iVar2 < 0) {
        iVar3 = FUN_00559d5a();
        iVar2 = iVar3 % (1 - iVar2) + iVar2;
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = FUN_00559d5a();
      iVar2 = iVar2 % (int)uVar1;
    }
    *(int *)(param_1 + 0x5c) = iVar2;
  }
  FUN_004774b0(param_2,s_Color_d_0064e32c,*(undefined4 *)(param_1 + 0x5c));
  return param_2;
}


