
/* ==== FUN_00561261 @ 00561261 ==== 
 * signature: undefined FUN_00561261(void)
 * body: 00561261-005612b6
 */

void FUN_00561261(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_006516d0 == param_1) {
    PTR_LOOP_006516d0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0064f6b0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0067fbe4,0,param_1);
    return;
  }
  DAT_0064f6c0 = 0xffffffff;
  return;
}


