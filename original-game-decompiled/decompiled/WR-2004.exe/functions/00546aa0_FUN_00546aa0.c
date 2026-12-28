
/* ==== FUN_00546aa0 @ 00546aa0 ==== 
 * signature: undefined FUN_00546aa0(void)
 * body: 00546aa0-00546b33
 */

undefined4 __thiscall FUN_00546aa0(int param_1,undefined4 param_2,int param_3)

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
      FUN_00475d20(&DAT_00654ebc);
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
        iVar3 = FUN_0055420a();
        iVar2 = iVar3 % (1 - iVar2) + iVar2;
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = FUN_0055420a();
      iVar2 = iVar2 % (int)uVar1;
    }
    *(int *)(param_1 + 0x5c) = iVar2;
  }
  FUN_00475330(param_2,s_Color_d_0063fd40,*(undefined4 *)(param_1 + 0x5c));
  return param_2;
}


