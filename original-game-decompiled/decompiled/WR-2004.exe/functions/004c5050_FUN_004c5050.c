
/* ==== FUN_004c5050 @ 004c5050 ==== 
 * signature: undefined FUN_004c5050(void)
 * body: 004c5050-004c50cb
 */

undefined4 * __thiscall FUN_004c5050(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1[1];
  *param_1 = &PTR_FUN_0060d3b8;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + -4);
    iVar5 = iVar2 + iVar4 * 4;
    if (-1 < iVar4 + -1) {
      do {
        puVar3 = *(undefined4 **)(iVar5 + -4);
        iVar5 = iVar5 + -4;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            puVar3[1] = 0xffffffff;
            (**(code **)*puVar3)(1);
          }
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    thunk_FUN_00479b20(iVar2 + -4);
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


