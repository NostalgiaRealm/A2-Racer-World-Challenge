
/* ==== FUN_00403780 @ 00403780 ==== 
 * signature: undefined FUN_00403780(void)
 * body: 00403780-004037de
 */

void __thiscall FUN_00403780(int param_1,int param_2)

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
  thunk_FUN_00480530(0);
  puVar2 = (undefined4 *)FUN_00501b80(uVar3);
  local_10 = puVar2[1];
  local_14 = *puVar2;
  local_c = puVar2[2];
  local_4 = 0;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    uVar3 = 1;
  }
  local_8 = uVar1;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(&local_14,uVar3);
  return;
}


