
/* ==== FUN_004cd280 @ 004cd280 ==== 
 * signature: undefined FUN_004cd280(void)
 * body: 004cd280-004cd2f9
 */

void __thiscall FUN_004cd280(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_0048b9d0(&local_4,param_2);
  FUN_0048bfe0(&param_2,uVar1,s_glowobject_00645558,s_lightname_00645564,&DAT_006633a4);
  iVar2 = FUN_004d44f0(&local_4);
  iVar3 = FUN_004d44f0(&param_2);
  if (iVar2 == iVar3) {
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  else if ((iVar2 == 0x11) || (iVar3 != 0x11)) {
    *(int *)(param_1 + 0x1c) = iVar3;
  }
  else {
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}


