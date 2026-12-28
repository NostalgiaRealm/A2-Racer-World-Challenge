
/* ==== FUN_004b7840 @ 004b7840 ==== 
 * signature: undefined FUN_004b7840(void)
 * body: 004b7840-004b786c
 */

void FUN_004b7840(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_0047baf0((uint *)(uVar1 << 3),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 3))) {
    *puVar2 = (uint)param_1 >> 3;
  }
  return;
}


