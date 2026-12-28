
/* ==== FUN_005091f0 @ 005091f0 ==== 
 * signature: undefined FUN_005091f0(void)
 * body: 005091f0-00509290
 */

uint * __thiscall FUN_005091f0(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  
  puVar3 = param_2;
  if (param_2 != param_1) {
    param_2 = (uint *)*param_1;
    FUN_0047bb80(param_2,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    uVar6 = (ushort)puVar3[1];
    if (uVar6 != 0) {
      uVar2 = (uint)uVar6 * 4;
      puVar4 = (undefined4 *)FUN_0047baf0(uVar2,&param_2);
      if ((puVar4 != (undefined4 *)0x0) && (param_2 != (uint *)uVar2)) {
        uVar6 = (ushort)((uint)param_2 >> 2);
      }
      *param_1 = (uint)puVar4;
      *(ushort *)((int)param_1 + 6) = uVar6;
      puVar5 = (undefined4 *)*puVar3;
      puVar1 = puVar5 + (ushort)puVar3[1];
      for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar5;
        }
        puVar4 = puVar4 + 1;
      }
      *(short *)(param_1 + 1) = (short)puVar3[1];
    }
  }
  return param_1;
}


