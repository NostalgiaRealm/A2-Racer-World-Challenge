
/* ==== FUN_0050a690 @ 0050a690 ==== 
 * signature: undefined FUN_0050a690(void)
 * body: 0050a690-0050a708
 */

void __fastcall FUN_0050a690(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_00554340(0);
  }
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[2];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *param_1 = &PTR_FUN_00614338;
  return;
}


