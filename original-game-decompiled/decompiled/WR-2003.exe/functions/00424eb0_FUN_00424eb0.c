
/* ==== FUN_00424eb0 @ 00424eb0 ==== 
 * signature: undefined FUN_00424eb0(void)
 * body: 00424eb0-00424f10
 */

uint __thiscall FUN_00424eb0(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_3 & param_1[1];
  puVar1 = (uint *)(param_1[3] + uVar4 * 8);
  uVar2 = puVar1[1];
  while( true ) {
    if (uVar2 == 0) {
      return 0;
    }
    if (((*puVar1 | 0x80000000) == param_3) &&
       (iVar3 = (**(code **)*param_1)(uVar2,param_2), iVar3 != 0)) break;
    uVar4 = uVar4 + 1 & param_1[1];
    uVar2 = *(uint *)(param_1[3] + 4 + uVar4 * 8);
    puVar1 = (uint *)(param_1[3] + uVar4 * 8);
  }
  return puVar1[1];
}


