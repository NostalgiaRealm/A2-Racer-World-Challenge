
/* ==== FUN_00403ce0 @ 00403ce0 ==== 
 * signature: undefined FUN_00403ce0(void)
 * body: 00403ce0-00403d29;00403d2b-00403d51
 */

void __thiscall FUN_00403ce0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  thunk_FUN_004825b0(0);
  puVar2 = (undefined4 *)FUN_005066f0(uVar3);
  local_10 = puVar2[1];
  local_14 = *puVar2;
  local_c = puVar2[2];
  local_4 = 0;
  local_8 = uVar1;
  if (param_2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(&local_14,0);
  }
  else if (param_2 == 1) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(&local_14,1);
    return;
  }
  return;
}


