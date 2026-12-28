
/* ==== FUN_004c94e0 @ 004c94e0 ==== 
 * signature: undefined FUN_004c94e0(void)
 * body: 004c94e0-004c9559
 */

void __thiscall FUN_004c94e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_00489760(&local_4,param_2);
  FUN_00489d70(&param_2,uVar1,s_glowobject_00637170,s_lightname_0063717c,&DAT_00654ebc);
  iVar2 = FUN_004d0610(&local_4);
  iVar3 = FUN_004d0610(&param_2);
  if (iVar2 == iVar3) {
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  else if ((iVar2 == 0x11) || (iVar3 != 0x11)) {
    *(int *)(param_1 + 0x1c) = iVar3;
  }
  else {
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}


