
/* ==== FUN_0047da70 @ 0047da70 ==== 
 * signature: undefined FUN_0047da70(void)
 * body: 0047da70-0047daa5
 */

void __thiscall FUN_0047da70(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(char *)(param_1 + 2) != '\0') {
      param_1[3] = param_1[3] + (*(uint *)(param_2 + -4) & 0x7fffff) * -0x10;
    }
    FUN_0047e740(param_2,*param_1);
  }
  return;
}


