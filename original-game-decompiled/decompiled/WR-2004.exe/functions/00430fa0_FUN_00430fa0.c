
/* ==== FUN_00430fa0 @ 00430fa0 ==== 
 * signature: undefined FUN_00430fa0(void)
 * body: 00430fa0-00431110
 */

int * __thiscall FUN_00430fa0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[7] = 0;
  *param_1 = (int)&PTR_FUN_00609414;
  param_1[1] = param_2;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004243b0(0x10);
    *puVar1 = &PTR_FUN_006093dc;
  }
  param_1[2] = (int)puVar1;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004243b0(0x10);
    *puVar1 = &PTR_FUN_006093dc;
  }
  param_1[3] = (int)puVar1;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00609408;
    uVar2 = FUN_00423870(0);
    puVar1[1] = uVar2;
    puVar1[2] = 0;
  }
  param_1[9] = (int)puVar1;
  param_1[8] = 0;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00609408;
    uVar2 = FUN_00423870(s_double_null_0062ebd0);
    puVar1[1] = uVar2;
    puVar1[2] = 0;
    FUN_0042c430(0);
    puVar1[6] = 0;
    puVar1[5] = 0;
    puVar1[8] = &PTR_FUN_00609400;
    *puVar1 = &PTR_FUN_006093f0;
    puVar1[8] = &PTR_FUN_006093e8;
    puVar1[7] = 0;
    puVar1[9] = 0;
  }
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_00609408;
    uVar2 = FUN_00423870(s_current_time_0062ebc0);
    puVar3[1] = uVar2;
    puVar3[2] = 0;
    FUN_0042c430(0);
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[8] = &PTR_FUN_00609400;
    *puVar3 = &PTR_FUN_006093f0;
    puVar3[8] = &PTR_FUN_006093e8;
    puVar3[7] = 0;
    puVar3[9] = 0;
  }
  param_1[8] = (int)puVar3;
  (**(code **)(*param_1 + 8))(puVar1);
  (**(code **)(*param_1 + 8))(param_1[8]);
  return param_1;
}


