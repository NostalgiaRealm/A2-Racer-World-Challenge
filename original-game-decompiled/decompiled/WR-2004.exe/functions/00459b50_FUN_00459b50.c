
/* ==== FUN_00459b50 @ 00459b50 ==== 
 * signature: undefined FUN_00459b50(void)
 * body: 00459b50-00459bb0
 */

undefined4 * __thiscall FUN_00459b50(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  *param_1 = &PTR_FUN_0060991c;
  if (iVar3 != 0) {
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        puVar4 = *(undefined4 **)(iVar3 + iVar5 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar4)(1);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
    FUN_00479a20(iVar3,iVar2 * 4);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


