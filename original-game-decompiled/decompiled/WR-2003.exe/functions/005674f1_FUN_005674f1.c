
/* ==== FUN_005674f1 @ 005674f1 ==== 
 * signature: undefined FUN_005674f1(void)
 * body: 005674f1-00567536
 */

undefined4 FUN_005674f1(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    uVar2 = FUN_00561f0c();
    return uVar2;
  }
  if ((DAT_006668d8 != (code *)0x0) && (iVar3 = FUN_00568c9d(DAT_006668d8), iVar3 != 0)) {
    uVar2 = (*DAT_006668d8)(param_1);
    return uVar2;
  }
  return 0;
}


