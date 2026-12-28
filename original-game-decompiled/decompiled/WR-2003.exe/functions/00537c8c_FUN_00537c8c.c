
/* ==== FUN_00537c8c @ 00537c8c ==== 
 * signature: undefined FUN_00537c8c(void)
 * body: 00537c8c-00537d40
 */

void __fastcall FUN_00537c8c(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 local_1c;
  int local_18;
  
  iVar2 = FUN_00423d90(0x24);
  if (iVar2 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00612020();
  }
  param_1[10] = local_18;
  thunk_FUN_004825b0();
  uVar3 = FUN_004a1e70();
  cVar1 = (**(code **)(*(int *)param_1[10] + 8))(param_1 + 8,uVar3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 8))(1);
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    local_1c = 0;
    uVar3 = extraout_ECX;
  }
  else {
    local_1c = FUN_00504e40(1);
    uVar3 = extraout_ECX_00;
  }
  FUN_0053dbd0(local_1c);
  FUN_00504a70(uVar3);
  return;
}


