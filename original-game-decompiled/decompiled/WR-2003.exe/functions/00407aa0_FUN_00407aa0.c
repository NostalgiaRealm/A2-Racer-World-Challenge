
/* ==== FUN_00407aa0 @ 00407aa0 ==== 
 * signature: undefined FUN_00407aa0(void)
 * body: 00407aa0-00407be2
 */

void FUN_00407aa0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  cVar1 = FUN_00477570();
  if (cVar1 != '\0') {
    return;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_DedicatedObject_0063a03c);
  if (iVar2 != 0) {
    return;
  }
  FUN_00477f50(s_NiFadeProperty_node_0063a028);
  FUN_00478c00(&param_1,uVar3);
  FUN_004780a0();
  FUN_004797f0(s_General_0063a020);
  cVar1 = FUN_0047a860(s_CheckPoint_0063a014,0);
  if (cVar1 != '\0') {
    FUN_00478130(&DAT_006633a4);
    FUN_00478ca0();
    return;
  }
  cVar1 = FUN_0047a860(s_coronas_0063a00c,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_0047a860(s_breakable_0063a000,0);
    if (cVar1 == '\0') {
      cVar1 = FUN_0047a860(s_physics_00639ff8,0);
      if (cVar1 == '\0') goto LAB_00407bd2;
      uVar3 = FUN_00477a70(&param_1,s_physics_00639ff8);
      FUN_004780e0(uVar3);
    }
    else {
      uVar3 = FUN_00477a70(&param_1,s_breakable_0063a000);
      FUN_004780e0(uVar3);
    }
  }
  else {
    uVar3 = FUN_00477a70(&param_1,s_coronas_0063a00c);
    FUN_004780e0(uVar3);
  }
  FUN_004780a0();
LAB_00407bd2:
  FUN_00478ca0();
  return;
}


