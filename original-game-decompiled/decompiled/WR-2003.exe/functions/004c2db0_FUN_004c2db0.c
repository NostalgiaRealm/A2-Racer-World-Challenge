
/* ==== FUN_004c2db0 @ 004c2db0 ==== 
 * signature: undefined FUN_004c2db0(void)
 * body: 004c2db0-004c2e60
 */

void __thiscall FUN_004c2db0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)FUN_0047baf0(param_2 * 10,&local_8);
  if ((puVar2 != (undefined4 *)0x0) && (local_8 != param_2 * 10)) {
    param_2 = local_8 / 10;
  }
  puVar3 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)((int)puVar3 + (uint)*(ushort *)(param_1 + 1) * 10);
  puVar4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = (undefined4 *)((int)puVar3 + 10)) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar3 + 2);
    }
    puVar4 = (undefined4 *)((int)puVar4 + 10);
  }
  local_4 = puVar2;
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 10);
  *param_1 = (int)puVar2;
  *(short *)((int)param_1 + 6) = (short)param_2;
  return;
}


