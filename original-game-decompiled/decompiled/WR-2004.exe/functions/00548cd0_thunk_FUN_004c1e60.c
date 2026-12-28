
/* ==== thunk_FUN_004c1e60 @ 00548cd0 ==== 
 * signature: undefined thunk_FUN_004c1e60(void)
 * body: 00548cd0-00548cd4
 * thunk to: FUN_004c1e60
 */

void __thiscall thunk_FUN_004c1e60(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = (int *)(**(code **)(*(int *)(param_1 + 0xcc) + 4))(param_2);
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar1 == (int *)0x0) {
    *(int **)(param_1 + 0xd0) = piVar3;
    if ((char)piVar3[2] == '\0') {
      *(undefined1 *)(piVar3 + 2) = 1;
      (**(code **)(*piVar3 + 0x14))(param_2);
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x18))(param_2);
      return;
    }
  }
  else if (piVar1 != piVar3) {
    cVar2 = (**(code **)(*piVar1 + 0x1c))(piVar3);
    if (cVar2 != '\0') {
      piVar1 = *(int **)(param_1 + 0xd0);
      if ((char)piVar1[2] != '\0') {
        *(undefined1 *)(piVar1 + 2) = 0;
        (**(code **)(*piVar1 + 0x10))(param_2);
      }
      *(int **)(param_1 + 0xd0) = piVar3;
      if ((char)piVar3[2] == '\0') {
        *(undefined1 *)(piVar3 + 2) = 1;
        (**(code **)(*piVar3 + 0x14))(param_2);
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x18))(param_2);
  return;
}


