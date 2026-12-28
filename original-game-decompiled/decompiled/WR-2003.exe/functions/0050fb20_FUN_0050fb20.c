
/* ==== FUN_0050fb20 @ 0050fb20 ==== 
 * signature: undefined FUN_0050fb20(void)
 * body: 0050fb20-0050fc1f
 */

void __thiscall FUN_0050fb20(int *param_1,int param_2)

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
  puVar4 = (undefined4 *)*param_1;
  local_4 = puVar4 + (uint)*(ushort *)(param_1 + 1) * 7;
  if (puVar4 != local_4) {
    iVar3 = iVar1 + 8;
    puVar2 = puVar4 + 2;
    do {
      if (iVar3 != 8) {
        *(undefined1 *)(iVar3 + -8) = *(undefined1 *)puVar4;
        *(undefined4 *)(iVar3 + -8) = *puVar4;
        FUN_00478090(puVar2 + -1);
        FUN_005043f0(puVar2);
        *(undefined4 *)(iVar3 + 8) = puVar2[2];
        *(undefined4 *)(iVar3 + 0xc) = puVar2[3];
        *(undefined4 *)(iVar3 + 0x10) = puVar2[4];
      }
      FUN_0050fc20();
      puVar4 = puVar4 + 7;
      iVar3 = iVar3 + 0x1c;
      puVar2 = puVar2 + 7;
    } while (puVar4 != local_4);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
  *param_1 = iVar1;
  *(undefined2 *)((int)param_1 + 6) = local_c;
  return;
}


