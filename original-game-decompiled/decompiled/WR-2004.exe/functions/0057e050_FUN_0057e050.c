
/* ==== FUN_0057e050 @ 0057e050 ==== 
 * signature: undefined FUN_0057e050(void)
 * body: 0057e050-0057e0ff
 */

int * __thiscall FUN_0057e050(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_4;
  
  uVar4 = 0;
  local_4 = param_1;
  if (*(int *)(param_1 + 0x60) != 0) {
    do {
      local_4 = 0;
      FUN_004595c0(&local_4);
      if (local_4 != 0) {
        FUN_00401960();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(int **)(param_1 + 0x4c) = param_2;
  if (param_2 == (int *)0x0) {
    DAT_00658b14 = 1;
  }
  else {
    cVar2 = (**(code **)(*param_2 + 4))();
    if (cVar2 != '\0') {
      FUN_00595b40();
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    piVar1 = (int *)**(int **)(param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00658af8) {
          return piVar1;
        }
      }
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}


