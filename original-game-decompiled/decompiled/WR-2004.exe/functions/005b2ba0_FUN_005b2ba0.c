
/* ==== FUN_005b2ba0 @ 005b2ba0 ==== 
 * signature: undefined FUN_005b2ba0(void)
 * body: 005b2ba0-005b2d17
 */

undefined4 __thiscall FUN_005b2ba0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 == (undefined4 *)param_1[1]) {
    *param_2 = puVar1[1];
    puVar1 = (undefined4 *)param_1[1];
    param_1[1] = *(int *)(param_1[1] + 4);
    if (param_1[1] == 0) {
      param_1[2] = 0;
    }
    else {
      *(undefined4 *)(param_1[1] + 8) = 0;
    }
    uVar4 = *puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00479a20(puVar1,0xc);
    }
    *param_1 = *param_1 + -1;
  }
  else if (puVar1 == (undefined4 *)param_1[2]) {
    *param_2 = 0;
    puVar1 = (undefined4 *)param_1[2];
    param_1[2] = *(int *)(param_1[2] + 8);
    if (param_1[2] == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(param_1[2] + 4) = 0;
    }
    uVar4 = *puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00479a20(puVar1,0xc);
    }
    *param_1 = *param_1 + -1;
  }
  else {
    iVar2 = puVar1[2];
    iVar3 = puVar1[1];
    *param_2 = iVar3;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = iVar3;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar2;
    }
    uVar4 = *puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00479a20(puVar1,0xc);
    }
    *param_1 = *param_1 + -1;
  }
  return uVar4;
}


