
/* ==== FUN_004b4500 @ 004b4500 ==== 
 * signature: undefined FUN_004b4500(void)
 * body: 004b4500-004b4542
 */

int FUN_004b4500(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 * 0x98),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 0x98))) {
    *puVar2 = (uint)param_1 / 0x98;
  }
  return iVar3;
}


