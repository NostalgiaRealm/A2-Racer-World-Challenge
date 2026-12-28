
/* ==== FUN_0048a2a0 @ 0048a2a0 ==== 
 * signature: undefined FUN_0048a2a0(void)
 * body: 0048a2a0-0048a2eb
 */

undefined4 * FUN_0048a2a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = DAT_00658cd0;
  DAT_00658cd0 = 1;
  puVar3 = (undefined4 *)FUN_005883b0();
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  DAT_00658cd0 = uVar2;
  *param_1 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[1];
    puVar3[1] = iVar1 + 1;
    puVar3[1] = iVar1;
    if (iVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return param_1;
}


