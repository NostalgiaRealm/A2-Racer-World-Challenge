
/* ==== FUN_0047baa0 @ 0047baa0 ==== 
 * signature: undefined FUN_0047baa0(void)
 * body: 0047baa0-0047bad5
 */

void __thiscall FUN_0047baa0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(char *)(param_1 + 2) != '\0') {
      param_1[3] = param_1[3] + (*(uint *)(param_2 + -4) & 0x7fffff) * -0x10;
    }
    FUN_0047c760(param_2,*param_1);
  }
  return;
}


