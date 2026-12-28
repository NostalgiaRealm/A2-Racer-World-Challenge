
/* ==== FUN_0050fd20 @ 0050fd20 ==== 
 * signature: undefined FUN_0050fd20(void)
 * body: 0050fd20-0050fd98
 */

void __thiscall FUN_0050fd20(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = param_2;
  uVar2 = param_2 * 4;
  puVar3 = (undefined4 *)FUN_0047baf0(uVar2,&param_2);
  if ((puVar3 != (undefined4 *)0x0) && (param_2 != uVar2)) {
    uVar4 = param_2 >> 2;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar1 = puVar5 + *(ushort *)(param_1 + 1);
  puVar6 = puVar3;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *puVar5;
    }
    puVar6 = puVar6 + 1;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *param_1 = (int)puVar3;
  *(short *)((int)param_1 + 6) = (short)uVar4;
  return;
}


