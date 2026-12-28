
/* ==== FUN_00483c80 @ 00483c80 ==== 
 * signature: undefined FUN_00483c80(void)
 * body: 00483c80-00483d5b
 */

void __thiscall FUN_00483c80(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  undefined1 local_4;
  
  local_4 = param_4;
  local_8 = param_1;
  FUN_0048b8f0(param_2,FUN_00483b60,&local_8,0);
  iVar4 = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  if (*(short *)(param_1 + 9) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 5) + iVar4 * 4) + 8);
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      puVar3 = *(undefined4 **)(iVar2 + 0x180);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 **)(iVar2 + 0x180) = param_2;
      if (param_3 != (undefined4 *)0x0) {
        param_3[1] = param_3[1] + 1;
      }
      puVar3 = *(undefined4 **)(iVar2 + 0x1b4);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 **)(iVar2 + 0x1b4) = param_3;
      FUN_0056bf90(0,1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 9));
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_3)(1);
    }
  }
  return;
}


