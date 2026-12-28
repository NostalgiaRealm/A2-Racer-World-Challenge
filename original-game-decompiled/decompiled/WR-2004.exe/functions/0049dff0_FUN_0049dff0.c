
/* ==== FUN_0049dff0 @ 0049dff0 ==== 
 * signature: undefined FUN_0049dff0(void)
 * body: 0049dff0-0049e13d
 */

void __thiscall FUN_0049dff0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_8;
  undefined4 local_4;
  
  iVar4 = param_2;
  piVar1 = (int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x74) != param_2) {
    bVar3 = *(byte *)(param_1 + 8) & 1;
    param_2._0_1_ = *(byte *)(param_1 + 8) & 1;
    if (((bVar3 != 0) && (bVar3 != 0)) &&
       ((FUN_0046b090(0,0), *piVar1 != 0 || (*(int *)(param_1 + 0x28) != 0)))) {
      FUN_0049ba50(param_1 + 0x40);
    }
    FUN_004ac840(iVar4);
    if (*piVar1 != 0) {
      FUN_004ac840(param_1);
      FUN_0048b790();
      iVar4 = FUN_004aca80(&local_4,0,0xffffffff);
      if (iVar4 != -1) {
        FUN_004ddb20(iVar4,1);
      }
    }
    *piVar1 = local_8;
    if (local_8 != 0) {
      FUN_004ac840(param_1);
      iVar4 = FUN_0048b790();
      uVar5 = *(ushort *)(iVar4 + 0x18) + 1;
      if (*(ushort *)(iVar4 + 0x1a) < uVar5) {
        uVar6 = FUN_004bf5f0(uVar5);
        FUN_0048bc30(uVar6);
      }
      puVar2 = (undefined4 *)(*(int *)(iVar4 + 0x14) + (uint)*(ushort *)(iVar4 + 0x18) * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_4;
      }
      *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) + 1;
    }
    if (((byte)param_2 != 0) && ((*(byte *)(param_1 + 8) & 1) != 1)) {
      FUN_0046b090(0,1);
      if (*piVar1 != 0) {
        FUN_0049b8b0(param_1 + 0x40);
        return;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0049b8b0(param_1 + 0x40);
      }
    }
  }
  return;
}


