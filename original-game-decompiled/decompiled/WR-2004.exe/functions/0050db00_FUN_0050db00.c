
/* ==== FUN_0050db00 @ 0050db00 ==== 
 * signature: undefined FUN_0050db00(void)
 * body: 0050db00-0050dc50
 */

void __fastcall FUN_0050db00(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int local_c;
  uint local_8;
  undefined1 local_4 [4];
  
  local_c = 100;
  iVar10 = 0;
  do {
    piVar3 = (int *)FUN_00475330(local_4,s_DedicatedObjectSettings_d_0063bf64,iVar10);
    iVar4 = FUN_004774d0(*piVar3 + 6);
    FUN_00475e70();
    if (iVar4 != 0) {
      iVar5 = thunk_FUN_00479a60(0x38);
      if (iVar5 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)FUN_0050d970();
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = puVar6[1] + 1;
        }
      }
      cVar2 = FUN_0050d9c0(iVar4);
      if (cVar2 != '\0') {
        uVar7 = (uint)*(ushort *)(param_1 + 0x3c);
        if ((uint)*(ushort *)(param_1 + 0x3e) < uVar7 + 1) {
          uVar9 = uVar7;
          if (*(ushort *)(param_1 + 0x3c) < 2) {
            uVar9 = 1;
          }
          local_8 = uVar9 + uVar7;
          if ((uint)DAT_00631b00 < uVar9 + uVar7) {
            local_8 = (uint)DAT_00631b00;
          }
          uVar8 = FUN_0050b230(&local_8);
          FUN_0041c0a0(*(int *)(param_1 + 0x38),
                       *(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_1 + 0x3c) * 4,uVar8);
          FUN_00479a20(*(undefined4 *)(param_1 + 0x38),(uint)*(ushort *)(param_1 + 0x3e) << 2);
          *(undefined4 *)(param_1 + 0x38) = uVar8;
          *(undefined2 *)(param_1 + 0x3e) = (undefined2)local_8;
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_1 + 0x3c) * 4);
        if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar6, puVar6 != (undefined4 *)0x0)) {
          puVar6[1] = puVar6[1] + 1;
        }
        *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + 1;
        local_c = local_c + 100;
      }
      if ((puVar6 != (undefined4 *)0x0) &&
         (iVar4 = puVar6[1], puVar6[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar6[1] = 0xffffffff;
        (**(code **)*puVar6)(1);
      }
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < local_c);
  return;
}


