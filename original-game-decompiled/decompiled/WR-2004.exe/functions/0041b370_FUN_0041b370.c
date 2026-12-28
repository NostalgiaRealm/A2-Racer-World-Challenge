
/* ==== FUN_0041b370 @ 0041b370 ==== 
 * signature: undefined FUN_0041b370(void)
 * body: 0041b370-0041b3a8
 */

void __thiscall FUN_0041b370(undefined4 *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


