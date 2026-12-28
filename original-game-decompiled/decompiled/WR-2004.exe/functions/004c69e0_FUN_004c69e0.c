
/* ==== FUN_004c69e0 @ 004c69e0 ==== 
 * signature: undefined FUN_004c69e0(void)
 * body: 004c69e0-004c6ab4
 */

int __thiscall FUN_004c69e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar2 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10) < 0x14) {
    uVar3 = FUN_004c6ec0(*(undefined4 *)(param_1 + 0x3c));
    iVar2 = thunk_FUN_00479a60(0xe0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1;
      uVar4 = FUN_00475330(local_8,s_Skid_d_00636dc0,*(undefined4 *)(param_1 + 0xc),uVar3,param_2,
                           param_1);
      iVar2 = FUN_004c6ff0(uVar4,uVar3,param_2,iVar2);
      FUN_00475e70();
    }
    piVar1 = *(int **)(param_1 + 0x38);
    if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 0x6c);
    }
    (**(code **)(*piVar1 + 0x9c))(uVar3,1);
    FUN_00566b50();
    FUN_00566ed0();
    (**(code **)(*piVar1 + 0x60))(0xbf800000,1);
    FUN_0049b750(iVar2);
  }
  return iVar2;
}


