
/* ==== FUN_00532ffc @ 00532ffc ==== 
 * signature: undefined FUN_00532ffc(void)
 * body: 00532ffc-005330b2
 */

void __fastcall FUN_00532ffc(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 local_1c;
  int local_18;
  
  iVar2 = thunk_FUN_00479a60(0x24);
  if (iVar2 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00605960();
  }
  param_1[10] = local_18;
  thunk_FUN_00480530();
  uVar3 = FUN_00493350();
  cVar1 = (**(code **)(*(int *)param_1[10] + 8))(param_1 + 8,uVar3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 8))(1);
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    local_1c = 0;
    uVar3 = extraout_ECX;
  }
  else {
    local_1c = FUN_00500330(1);
    uVar3 = extraout_ECX_00;
  }
  FUN_00538a60(local_1c);
  FUN_004fff90(uVar3);
  return;
}


