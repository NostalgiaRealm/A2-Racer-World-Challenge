
/* ==== FUN_0053edb0 @ 0053edb0 ==== 
 * signature: undefined FUN_0053edb0(void)
 * body: 0053edb0-0053edea
 */

int FUN_0053edb0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 * 0x18),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 0x18))) {
    *puVar2 = (uint)param_1 / 0x18;
  }
  return iVar3;
}


