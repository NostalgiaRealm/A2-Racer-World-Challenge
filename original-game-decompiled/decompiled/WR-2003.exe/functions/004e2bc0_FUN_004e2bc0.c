
/* ==== FUN_004e2bc0 @ 004e2bc0 ==== 
 * signature: undefined FUN_004e2bc0(void)
 * body: 004e2bc0-004e2c3e
 */

void __thiscall FUN_004e2bc0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = param_2;
  uVar2 = param_2 * 8;
  puVar3 = (undefined4 *)FUN_0047baf0(uVar2,&param_2);
  if ((puVar3 != (undefined4 *)0x0) && (param_2 != uVar2)) {
    uVar4 = param_2 >> 3;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar1 = puVar5 + (uint)*(ushort *)(param_1 + 1) * 2;
  puVar6 = puVar3;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
    }
    puVar6 = puVar6 + 2;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = (int)puVar3;
  *(short *)((int)param_1 + 6) = (short)uVar4;
  return;
}


