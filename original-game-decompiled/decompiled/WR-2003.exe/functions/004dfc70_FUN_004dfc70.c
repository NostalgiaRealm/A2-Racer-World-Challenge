
/* ==== FUN_004dfc70 @ 004dfc70 ==== 
 * signature: undefined FUN_004dfc70(void)
 * body: 004dfc70-004dfd12
 */

undefined4 * __thiscall FUN_004dfc70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = param_2;
  *param_1 = &PTR_FUN_00619a10;
  if (DAT_006658c0 == (undefined4 *)0x0) {
    iVar3 = FUN_00423d90(0x4c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004e0120(param_3);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    puVar2 = DAT_006658c0;
    if (DAT_006658c0 != (undefined4 *)0x0) {
      piVar1 = DAT_006658c0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_006658c0 = (undefined4 *)iVar3;
    return param_1;
  }
  return param_1;
}


