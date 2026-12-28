
/* ==== FUN_004f79d0 @ 004f79d0 ==== 
 * signature: undefined FUN_004f79d0(void)
 * body: 004f79d0-004f7a03
 */

void __thiscall FUN_004f79d0(undefined4 *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 4);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


