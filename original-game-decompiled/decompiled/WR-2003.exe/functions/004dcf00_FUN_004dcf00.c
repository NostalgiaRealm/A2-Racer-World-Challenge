
/* ==== FUN_004dcf00 @ 004dcf00 ==== 
 * signature: undefined FUN_004dcf00(void)
 * body: 004dcf00-004dcf19
 */

uint * __thiscall FUN_004dcf00(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  uint local_4;
  
  if (param_2 != param_1) {
    local_4 = *param_1;
    FUN_0047bb80(local_4,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    uVar5 = (ushort)param_2[1];
    if (uVar5 != 0) {
      uVar4 = (uint)uVar5 * 0xc;
      puVar2 = (undefined4 *)FUN_0047baf0(uVar4,&local_4);
      if ((puVar2 != (undefined4 *)0x0) && (local_4 != uVar4)) {
        uVar5 = (ushort)(local_4 / 0xc);
      }
      *(ushort *)((int)param_1 + 6) = uVar5;
      *param_1 = (uint)puVar2;
      puVar3 = (undefined4 *)*param_2;
      puVar1 = puVar3 + (uint)(ushort)param_2[1] * 3;
      for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar3;
          puVar2[1] = puVar3[1];
          puVar2[2] = puVar3[2];
        }
        puVar2 = puVar2 + 3;
      }
      *(short *)(param_1 + 1) = (short)param_2[1];
      return param_1;
    }
  }
  return param_1;
}


