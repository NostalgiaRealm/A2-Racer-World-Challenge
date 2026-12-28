
/* ==== FUN_004e2dd0 @ 004e2dd0 ==== 
 * signature: undefined FUN_004e2dd0(void)
 * body: 004e2dd0-004e2e97
 */

void __thiscall FUN_004e2dd0(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 local_c;
  uint local_8;
  undefined1 *local_4;
  
  local_c = SUB42(param_2,0);
  puVar2 = (undefined1 *)FUN_0047baf0((int)param_2 * 0xc,&local_8);
  if ((puVar2 != (undefined1 *)0x0) && (local_8 != (int)param_2 * 0xc)) {
    local_c = (undefined2)(local_8 / 0xc);
  }
  puVar3 = (undefined1 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 0xc;
  local_4 = puVar2;
  if (puVar3 != puVar1) {
    param_2 = puVar3 + 4;
    do {
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = *puVar3;
        FUN_00478090(puVar3);
        FUN_004e2f60(param_2);
      }
      FUN_004e2ea0();
      puVar3 = puVar3 + 0xc;
      param_2 = param_2 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (puVar3 != puVar1);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = local_c;
  return;
}


