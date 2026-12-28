
/* ==== FUN_004ded50 @ 004ded50 ==== 
 * signature: undefined FUN_004ded50(void)
 * body: 004ded50-004ded8a
 */

int FUN_004ded50(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 * 0xc),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 0xc))) {
    *puVar2 = (uint)param_1 / 0xc;
  }
  return iVar3;
}


