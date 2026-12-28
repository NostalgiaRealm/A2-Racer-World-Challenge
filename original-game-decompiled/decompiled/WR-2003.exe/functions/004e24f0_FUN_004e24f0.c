
/* ==== FUN_004e24f0 @ 004e24f0 ==== 
 * signature: undefined FUN_004e24f0(void)
 * body: 004e24f0-004e25f6
 */

void __thiscall FUN_004e24f0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 local_c;
  uint local_8;
  undefined4 *local_4;
  
  local_c = (undefined2)param_2;
  iVar1 = FUN_0047baf0(param_2 * 0x1c,&local_8);
  if ((iVar1 != 0) && (local_8 != param_2 * 0x1c)) {
    local_c = (undefined2)(local_8 / 0x1c);
  }
  puVar2 = (undefined4 *)*param_1;
  local_4 = puVar2 + (uint)*(ushort *)(param_1 + 1) * 7;
  if (puVar2 != local_4) {
    puVar4 = puVar2 + 3;
    iVar3 = iVar1 + 8;
    do {
      if (iVar3 != 8) {
        *(undefined1 *)(iVar3 + -8) = *(undefined1 *)puVar2;
        *(undefined4 *)(iVar3 + -8) = *puVar2;
        *(undefined4 *)(iVar3 + -4) = puVar4[-2];
        FUN_00478090(puVar4 + -1);
        *(undefined4 *)(iVar3 + 4) = *puVar4;
        *(undefined4 *)(iVar3 + 8) = puVar4[1];
        *(undefined4 *)(iVar3 + 0xc) = puVar4[2];
        *(undefined4 *)(iVar3 + 0x10) = puVar4[3];
      }
      FUN_004780a0();
      puVar2 = puVar2 + 7;
      iVar3 = iVar3 + 0x1c;
      puVar4 = puVar4 + 7;
    } while (puVar2 != local_4);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
  *param_1 = iVar1;
  *(undefined2 *)((int)param_1 + 6) = local_c;
  return;
}


