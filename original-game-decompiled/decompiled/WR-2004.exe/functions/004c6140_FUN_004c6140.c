
/* ==== FUN_004c6140 @ 004c6140 ==== 
 * signature: undefined FUN_004c6140(void)
 * body: 004c6140-004c6285
 */

void __thiscall FUN_004c6140(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  ushort uVar8;
  int iVar9;
  uint local_8;
  int local_4;
  
  if (((*(char *)(param_1 + 0x18c) != '\0') && (*(short *)(param_1 + 0x94) != 0)) &&
     (*(int *)(param_1 + 0x98) != param_2)) {
    iVar3 = *(int *)(param_1 + 0x90) + param_2 * 8;
    iVar9 = param_1;
    local_4 = param_1;
    FUN_004bf620(param_1 + 0x11c);
    FUN_00488940(iVar9,iVar3);
    if (*(int *)(param_1 + 200) == 1) {
      piVar7 = (int *)(*(int *)(param_1 + 0x90) + param_2 * 8);
      piVar1 = (int *)(param_1 + 0xf4);
      if (piVar7 != piVar1) {
        FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0xfa) * 0xc);
        *(undefined2 *)(param_1 + 0xf8) = 0;
        *(undefined2 *)(param_1 + 0xfa) = 0;
        *piVar1 = 0;
        uVar8 = *(ushort *)(piVar7 + 1);
        if (uVar8 != 0) {
          uVar6 = (uint)uVar8 * 0xc;
          puVar4 = (undefined4 *)FUN_00479990(uVar6,&local_8);
          if ((puVar4 != (undefined4 *)0x0) && (local_8 != uVar6)) {
            uVar8 = (ushort)(local_8 / 0xc);
          }
          *piVar1 = (int)puVar4;
          *(ushort *)(param_1 + 0xfa) = uVar8;
          puVar5 = (undefined4 *)*piVar7;
          puVar2 = puVar5 + (uint)*(ushort *)(piVar7 + 1) * 3;
          for (; puVar5 != puVar2; puVar5 = puVar5 + 3) {
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar5;
              puVar4[1] = puVar5[1];
              puVar4[2] = puVar5[2];
            }
            puVar4 = puVar4 + 3;
          }
          *(short *)(param_1 + 0xf8) = (short)piVar7[1];
          param_1 = local_4;
        }
      }
    }
    *(int *)(param_1 + 0x98) = param_2;
  }
  return;
}


