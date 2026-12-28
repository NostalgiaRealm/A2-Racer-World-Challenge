
/* ==== FUN_0048bf50 @ 0048bf50 ==== 
 * signature: undefined FUN_0048bf50(void)
 * body: 0048bf50-0048bf7c
 */

void FUN_0048bf50(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 << 4),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 4))) {
    *puVar2 = (uint)param_1 >> 4;
  }
  return;
}


