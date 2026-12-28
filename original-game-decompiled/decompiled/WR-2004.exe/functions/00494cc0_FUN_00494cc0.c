
/* ==== FUN_00494cc0 @ 00494cc0 ==== 
 * signature: undefined FUN_00494cc0(void)
 * body: 00494cc0-00494d3b
 */

void FUN_00494cc0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24[0] = *param_2;
  local_24[3] = param_2[4];
  local_c = param_2[8];
  local_24[1] = param_2[1];
  local_14 = param_2[5];
  local_8 = param_2[9];
  local_24[2] = param_2[2];
  local_10 = param_2[6];
  local_4 = param_2[10];
  puVar2 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


