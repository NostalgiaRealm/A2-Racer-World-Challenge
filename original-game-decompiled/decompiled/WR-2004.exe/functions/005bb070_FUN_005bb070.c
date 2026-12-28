
/* ==== FUN_005bb070 @ 005bb070 ==== 
 * signature: undefined FUN_005bb070(void)
 * body: 005bb070-005bb090
 */

void __thiscall FUN_005bb070(int param_1,char param_2)

{
  code *pcVar1;
  
  pcVar1 = FUN_005c3e80;
  if (param_2 == '\0') {
    pcVar1 = FUN_005c3fe0;
  }
  *(code **)(*(int *)(param_1 + 0x104) + 0x1f84) = pcVar1;
  return;
}


