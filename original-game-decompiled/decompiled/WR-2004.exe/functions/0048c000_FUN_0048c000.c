
/* ==== FUN_0048c000 @ 0048c000 ==== 
 * signature: undefined FUN_0048c000(void)
 * body: 0048c000-0048c02c
 */

void FUN_0048c000(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 << 3),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 3))) {
    *puVar2 = (uint)param_1 >> 3;
  }
  return;
}


