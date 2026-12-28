
/* ==== FUN_005fe870 @ 005fe870 ==== 
 * signature: undefined FUN_005fe870(void)
 * body: 005fe870-005fe8d7
 */

void __thiscall FUN_005fe870(int param_1,undefined4 *param_2,ushort param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(ushort *)(param_1 + 0xc) = param_3;
  iVar2 = DAT_0066f218 * 0xc;
  DAT_0066f218 = DAT_0066f218 + (uint)param_3;
  *(undefined **)(param_1 + 8) = &DAT_00662608 + iVar2;
  puVar3 = (undefined4 *)(&DAT_00662608 + iVar2);
  for (iVar1 = (uint)*(ushort *)(param_1 + 0xc) * 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *(undefined4 *)(param_1 + 0x10) = *param_4;
  *(undefined4 *)(param_1 + 0x14) = param_4[1];
  *(undefined4 *)(param_1 + 0x18) = param_4[2];
  *(undefined4 *)(param_1 + 0x1c) = param_4[3];
  return;
}


