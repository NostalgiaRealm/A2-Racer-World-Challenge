
/* ==== FUN_005e3560 @ 005e3560 ==== 
 * signature: undefined FUN_005e3560(void)
 * body: 005e3560-005e35b7
 */

void FUN_005e3560(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_freeqhull__free_global_memory_00658410);
  }
  DAT_00667e04 = 1;
  FUN_005e3290(param_1);
  FUN_005e3080();
  FUN_00403800();
  puVar2 = &DAT_00667568;
  for (iVar1 = 0x254; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00667e04 = 1;
  return;
}


