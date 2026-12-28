
/* ==== FUN_00407a00 @ 00407a00 ==== 
 * signature: undefined FUN_00407a00(void)
 * body: 00407a00-00407b1c
 */

void FUN_00407a00(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  uVar3 = param_1;
  cVar1 = FUN_004753e0();
  if (cVar1 != '\0') {
    return;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_DedicatedObject_0062bfc4);
  if (iVar2 != 0) {
    return;
  }
  FUN_00475d20(s_NiFadeProperty_node_0062bfb0);
  FUN_00476930(&param_1,uVar3);
  FUN_00475e70();
  FUN_004774d0(s_General_0062bfa8);
  cVar1 = FUN_00478510(s_CheckPoint_0062bf9c,0);
  if (cVar1 != '\0') {
    FUN_00475f00(&DAT_00654ebc);
    FUN_004769d0();
    return;
  }
  cVar1 = FUN_00478510(s_coronas_0062bf94,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00478510(s_breakable_0062bf88,0);
    if (cVar1 == '\0') {
      cVar1 = FUN_00478510(s_physics_0062bf80,0);
      if (cVar1 == '\0') goto LAB_00407b0c;
      pcVar4 = s_physics_0062bf80;
    }
    else {
      pcVar4 = s_breakable_0062bf88;
    }
  }
  else {
    pcVar4 = s_coronas_0062bf94;
  }
  uVar3 = FUN_004758b0(&param_1,pcVar4);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
LAB_00407b0c:
  FUN_004769d0();
  return;
}


