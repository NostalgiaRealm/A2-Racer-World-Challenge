
/* ==== FUN_00589540 @ 00589540 ==== 
 * signature: undefined FUN_00589540(void)
 * body: 00589540-005895d4
 */

void __thiscall FUN_00589540(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_EDI;
  undefined1 auStack_c [3];
  undefined1 local_9;
  int local_8 [2];
  
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  local_8[0] = param_1;
  FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),local_8);
  if (local_8[0] != 0) {
    FUN_00401960();
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&local_9,1);
  *(bool *)(param_1 + 8) = (char)((uint)unaff_EDI >> 0x18) != '\0';
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(auStack_c,4);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x10,0x400);
  piVar2 = DAT_00658590;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    piVar2 = (int *)piVar2[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0x114))(param_1);
  }
  return;
}


