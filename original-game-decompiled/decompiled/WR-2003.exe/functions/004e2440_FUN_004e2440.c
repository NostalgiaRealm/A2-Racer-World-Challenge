
/* ==== FUN_004e2440 @ 004e2440 ==== 
 * signature: undefined FUN_004e2440(void)
 * body: 004e2440-004e24e2
 */

void __thiscall FUN_004e2440(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_8;
  undefined1 *local_4;
  
  puVar2 = (undefined1 *)FUN_0047baf0(param_2 * 8,&local_8);
  if ((puVar2 != (undefined1 *)0x0) && (local_8 != param_2 * 8)) {
    param_2 = local_8 >> 3;
  }
  puVar3 = (undefined1 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  local_4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 8) {
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = *puVar3;
      FUN_0050fda0(puVar3);
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar3 + 4);
    }
    FUN_004e0980();
    puVar2 = puVar2 + 8;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


