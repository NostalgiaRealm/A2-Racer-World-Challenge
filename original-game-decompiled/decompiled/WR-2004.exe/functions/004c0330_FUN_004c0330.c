
/* ==== FUN_004c0330 @ 004c0330 ==== 
 * signature: undefined FUN_004c0330(void)
 * body: 004c0330-004c034e
 */

void __thiscall FUN_004c0330(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float10 fVar2;
  undefined4 *unaff_retaddr;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))(param_3);
  fVar1 = (float)param_1[1];
  *unaff_retaddr = param_1;
  unaff_retaddr[1] = (float)(fVar2 * (float10)fVar1);
  return;
}


