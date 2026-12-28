
/* ==== FUN_0055b731 @ 0055b731 ==== 
 * signature: undefined FUN_0055b731(void)
 * body: 0055b731-0055b786
 */

void FUN_0055b731(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_006430c0 == param_1) {
    PTR_LOOP_006430c0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_006410a0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00671524,0,param_1);
    return;
  }
  DAT_006410b0 = 0xffffffff;
  return;
}


