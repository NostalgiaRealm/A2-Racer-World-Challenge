
/* ==== FUN_004b40c0 @ 004b40c0 ==== 
 * signature: undefined FUN_004b40c0(void)
 * body: 004b40c0-004b40f3
 */

void __thiscall FUN_004b40c0(undefined4 *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


