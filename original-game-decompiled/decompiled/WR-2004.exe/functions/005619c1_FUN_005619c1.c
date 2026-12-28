
/* ==== FUN_005619c1 @ 005619c1 ==== 
 * signature: undefined FUN_005619c1(void)
 * body: 005619c1-00561a06
 */

undefined4 FUN_005619c1(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    uVar2 = FUN_0055c3dc();
    return uVar2;
  }
  if ((DAT_00658298 != (code *)0x0) && (iVar3 = FUN_0056316d(DAT_00658298), iVar3 != 0)) {
    uVar2 = (*DAT_00658298)(param_1);
    return uVar2;
  }
  return 0;
}


