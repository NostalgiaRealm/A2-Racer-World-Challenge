
/* ==== FUN_005c66f0 @ 005c66f0 ==== 
 * signature: undefined FUN_005c66f0(void)
 * body: 005c66f0-005c6710
 */

void __thiscall FUN_005c66f0(int param_1,char param_2)

{
  code *pcVar1;
  
  pcVar1 = FUN_005cf630;
  if (param_2 == '\0') {
    pcVar1 = FUN_005cf790;
  }
  *(code **)(*(int *)(param_1 + 0x104) + 0x1f84) = pcVar1;
  return;
}


