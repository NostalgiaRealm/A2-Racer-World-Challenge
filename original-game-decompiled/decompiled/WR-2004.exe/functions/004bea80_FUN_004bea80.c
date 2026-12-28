
/* ==== FUN_004bea80 @ 004bea80 ==== 
 * signature: undefined FUN_004bea80(void)
 * body: 004bea80-004beaf6
 */

undefined4 * __thiscall FUN_004bea80(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  uVar2 = FUN_004aba60(param_2);
  param_1[3] = uVar2;
  FUN_0047e450();
  *param_1 = &PTR_FUN_0060cf40;
  cVar1 = FUN_0047f010(param_1[3],1);
  if (cVar1 == '\0') {
    FUN_0047e540(*(undefined4 *)(*(int *)(param_1[3] + 0xec) + 0x1c),
                 *(undefined2 *)(*(int *)(param_1[3] + 0xec) + 8),0);
    FUN_0047ece0(1);
  }
  return param_1;
}


