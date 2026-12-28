
/* ==== FUN_0048c470 @ 0048c470 ==== 
 * signature: undefined FUN_0048c470(void)
 * body: 0048c470-0048c4b6
 */

undefined4 * FUN_0048c470(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = DAT_00667380;
  DAT_00667380 = 1;
  puVar3 = (undefined4 *)FUN_0058ef20();
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  DAT_00667380 = uVar2;
  *param_1 = puVar3;
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1, iVar1 == 0)) {
    (**(code **)*puVar3)(1);
  }
  return param_1;
}


