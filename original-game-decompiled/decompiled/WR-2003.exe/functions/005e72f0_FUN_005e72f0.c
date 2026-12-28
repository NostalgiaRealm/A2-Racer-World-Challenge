
/* ==== FUN_005e72f0 @ 005e72f0 ==== 
 * signature: undefined FUN_005e72f0(void)
 * body: 005e72f0-005e7309
 */

void FUN_005e72f0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00667eb8;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00667eec = param_1;
  return;
}


