
/* ==== FUN_00548c90 @ 00548c90 ==== 
 * signature: undefined FUN_00548c90(void)
 * body: 00548c90-00548cca
 */

void __thiscall FUN_00548c90(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  FUN_004c15d0(param_2);
  if (*(char *)(param_1 + 0x184) != '\0') {
    *(undefined4 *)(param_1 + 0x188) = *param_2;
    *(undefined1 *)(param_1 + 0x184) = 0;
  }
  piVar1 = (int *)FUN_00548dc0();
  (**(code **)(*piVar1 + 4))(param_2);
  return;
}


