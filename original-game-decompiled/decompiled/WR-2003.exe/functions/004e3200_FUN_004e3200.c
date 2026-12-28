
/* ==== FUN_004e3200 @ 004e3200 ==== 
 * signature: undefined FUN_004e3200(void)
 * body: 004e3200-004e322c
 */

void FUN_004e3200(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_0047baf0((uint *)(uVar1 << 2),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 2))) {
    *puVar2 = (uint)param_1 >> 2;
  }
  return;
}


