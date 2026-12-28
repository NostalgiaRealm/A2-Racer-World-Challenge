
/* ==== FUN_004f7bf0 @ 004f7bf0 ==== 
 * signature: undefined FUN_004f7bf0(void)
 * body: 004f7bf0-004f7c1c
 */

void FUN_004f7bf0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 << 5),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 5))) {
    *puVar2 = (uint)param_1 >> 5;
  }
  return;
}


