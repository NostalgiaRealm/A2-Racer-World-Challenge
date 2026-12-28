
/* ==== FUN_0058c0f0 @ 0058c0f0 ==== 
 * signature: undefined FUN_0058c0f0(void)
 * body: 0058c0f0-0058c148
 */

undefined4 * __thiscall FUN_0058c0f0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_00612844;
  puVar4 = param_1 + 0xf;
  iVar3 = 0xd;
  do {
    puVar2 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00479a20(param_1,0x3c);
  }
  return param_1;
}


