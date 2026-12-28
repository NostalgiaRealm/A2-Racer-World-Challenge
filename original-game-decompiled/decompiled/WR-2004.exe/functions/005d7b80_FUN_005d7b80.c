
/* ==== FUN_005d7b80 @ 005d7b80 ==== 
 * signature: undefined FUN_005d7b80(void)
 * body: 005d7b80-005d7bd7
 */

void FUN_005d7b80(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_freeqhull__free_global_memory_00649dc4);
  }
  DAT_0065974c = 1;
  FUN_005d78b0(param_1);
  FUN_005d76a0();
  FUN_00403770();
  puVar2 = &DAT_00658eb0;
  for (iVar1 = 0x254; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_0065974c = 1;
  return;
}


