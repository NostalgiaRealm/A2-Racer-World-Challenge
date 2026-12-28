
/* ==== FUN_005601a8 @ 005601a8 ==== 
 * signature: undefined FUN_005601a8(void)
 * body: 005601a8-005601f7
 */

undefined4 * __thiscall FUN_005601a8(undefined4 *param_1,uint param_2)

{
  char *pcVar1;
  char local_7 [3];
  
  pcVar1 = local_7 + 1;
  *param_1 = 0;
  param_1[1] = param_1[1] & 0xffffff80;
  local_7[1] = 0;
  do {
    pcVar1 = pcVar1 + -1;
    *pcVar1 = (char)(param_2 % 10) + '0';
    param_2 = param_2 / 10;
  } while (param_2 != 0);
  FUN_005607cb(pcVar1,local_7 + (1 - (int)pcVar1));
  return param_1;
}


