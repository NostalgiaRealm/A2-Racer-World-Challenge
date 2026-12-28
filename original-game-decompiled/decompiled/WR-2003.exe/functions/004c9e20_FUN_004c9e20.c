
/* ==== FUN_004c9e20 @ 004c9e20 ==== 
 * signature: undefined FUN_004c9e20(void)
 * body: 004c9e20-004c9f68
 */

void __thiscall FUN_004c9e20(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  uint local_c;
  uint *local_8;
  int local_4;
  
  if (((*(char *)(param_1 + 0x18c) != '\0') && (*(short *)(param_1 + 0x94) != 0)) &&
     (*(int *)(param_1 + 0x98) != param_2)) {
    iVar3 = param_2 * 8 + *(int *)(param_1 + 0x90);
    iVar9 = param_1;
    local_4 = param_1;
    FUN_0050fda0(param_1 + 0x11c);
    FUN_0048a9a0(iVar9,iVar3);
    if (*(int *)(param_1 + 200) == 1) {
      puVar6 = (uint *)(param_2 * 8 + *(int *)(param_1 + 0x90));
      puVar1 = (uint *)(param_1 + 0xf4);
      if (puVar6 != puVar1) {
        local_c = *puVar1;
        local_8 = puVar6;
        FUN_0047bb80(local_c,(uint)*(ushort *)(param_1 + 0xfa) * 0xc);
        *(undefined2 *)(param_1 + 0xf8) = 0;
        *(undefined2 *)(param_1 + 0xfa) = 0;
        *puVar1 = 0;
        uVar8 = (ushort)puVar6[1];
        if (uVar8 != 0) {
          uVar7 = (uint)uVar8 * 0xc;
          puVar4 = (undefined4 *)FUN_0047baf0(uVar7,&local_c);
          if ((puVar4 != (undefined4 *)0x0) && (local_c != uVar7)) {
            uVar8 = (ushort)(local_c / 0xc);
          }
          *(ushort *)(param_1 + 0xfa) = uVar8;
          *puVar1 = (uint)puVar4;
          puVar5 = (undefined4 *)*puVar6;
          puVar2 = puVar5 + (uint)(ushort)puVar6[1] * 3;
          for (; puVar5 != puVar2; puVar5 = puVar5 + 3) {
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar5;
              puVar4[1] = puVar5[1];
              puVar4[2] = puVar5[2];
              puVar6 = local_8;
            }
            puVar4 = puVar4 + 3;
          }
          *(short *)(param_1 + 0xf8) = (short)puVar6[1];
          param_1 = local_4;
        }
      }
    }
    *(int *)(param_1 + 0x98) = param_2;
  }
  return;
}


