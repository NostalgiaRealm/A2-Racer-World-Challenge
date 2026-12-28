
/* ==== FUN_004dd150 @ 004dd150 ==== 
 * signature: undefined FUN_004dd150(void)
 * body: 004dd150-004dd20e
 */

undefined2 FUN_004dd150(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int local_18;
  ushort local_14;
  ushort uStack_12;
  
  FUN_004dcef0();
  FUN_004877c0(param_2);
  uVar2 = *(undefined2 *)(param_3 + 4);
  for (iVar3 = local_18; iVar3 != local_18 + (uint)local_14 * 4; iVar3 = iVar3 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(local_18,(uint)uStack_12 << 2);
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return uVar2;
}


