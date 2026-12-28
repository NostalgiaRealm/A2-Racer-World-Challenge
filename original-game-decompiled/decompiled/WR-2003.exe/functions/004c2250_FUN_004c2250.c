
/* ==== FUN_004c2250 @ 004c2250 ==== 
 * signature: undefined FUN_004c2250(void)
 * body: 004c2250-004c22c8
 */

undefined4 * __thiscall FUN_004c2250(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  uVar2 = FUN_004ae140(param_2);
  param_1[3] = uVar2;
  FUN_00480430();
  *param_1 = &PTR_FUN_00618f48;
  cVar1 = FUN_00481000(param_1[3],1);
  if (cVar1 == '\0') {
    FUN_00480520(*(undefined4 *)(*(int *)(param_1[3] + 0xec) + 0x1c),
                 *(undefined2 *)(*(int *)(param_1[3] + 0xec) + 8),0);
    FUN_00480cd0(1);
  }
  return param_1;
}


