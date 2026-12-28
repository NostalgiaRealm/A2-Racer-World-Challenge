
/* ==== FUN_004904c0 @ 004904c0 ==== 
 * signature: undefined FUN_004904c0(void)
 * body: 004904c0-004904f3
 */

void FUN_004904c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [9];
  
  FUN_005b5a30(param_2[2],*param_2,param_2[1]);
  puVar2 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


