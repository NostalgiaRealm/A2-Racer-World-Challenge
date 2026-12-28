
/* ==== FUN_00403c70 @ 00403c70 ==== 
 * signature: undefined FUN_00403c70(void)
 * body: 00403c70-00403cd0
 */

void __fastcall FUN_00403c70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_1c = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    local_1c = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  local_c = thunk_FUN_004825b0();
  local_10 = local_1c;
  local_4 = 0;
  local_14 = uVar2;
  local_8 = uVar1;
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(&local_14);
  return;
}


