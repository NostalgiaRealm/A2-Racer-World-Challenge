
/* ==== FUN_0050b230 @ 0050b230 ==== 
 * signature: undefined FUN_0050b230(void)
 * body: 0050b230-0050b25c
 */

void FUN_0050b230(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 << 2),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 2))) {
    *puVar2 = (uint)param_1 >> 2;
  }
  return;
}


