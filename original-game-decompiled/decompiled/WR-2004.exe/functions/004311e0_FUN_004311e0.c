
/* ==== FUN_004311e0 @ 004311e0 ==== 
 * signature: undefined FUN_004311e0(void)
 * body: 004311e0-004312b4
 */

void __fastcall FUN_004311e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00609408;
    uVar2 = FUN_00423870(s_double_null_0062ebd0);
    puVar1[1] = uVar2;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[4] = 0;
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
    *(undefined2 *)(puVar3 + 3) = 0;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    puVar3[4] = 0;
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
  return;
}


