
/* ==== FUN_0041beb0 @ 0041beb0 ==== 
 * signature: undefined FUN_0041beb0(void)
 * body: 0041beb0-0041bee9
 */

int FUN_0041beb0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_00479990((uint *)(uVar1 * 10),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 10))) {
    *puVar2 = (uint)param_1 / 10;
  }
  return iVar3;
}


