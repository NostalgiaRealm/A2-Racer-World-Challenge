
/* ==== FUN_00549f80 @ 00549f80 ==== 
 * signature: undefined FUN_00549f80(void)
 * body: 00549f80-0054a014
 */

void __fastcall FUN_00549f80(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_00610fec;
  puVar2 = (undefined4 *)param_1[0x2a];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  piVar4 = (int *)param_1[0x22];
  piVar1 = piVar4 + *(ushort *)(param_1 + 0x23);
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_00401e10();
    }
  }
  FUN_00479a20(param_1[0x22],(uint)*(ushort *)((int)param_1 + 0x8e) << 2);
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  param_1[0x22] = 0;
  FUN_0049d750();
  return;
}


