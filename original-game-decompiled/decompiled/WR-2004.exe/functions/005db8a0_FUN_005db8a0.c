
/* ==== FUN_005db8a0 @ 005db8a0 ==== 
 * signature: undefined FUN_005db8a0(void)
 * body: 005db8a0-005db8b9
 */

void FUN_005db8a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00659800;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00659834 = param_1;
  return;
}


