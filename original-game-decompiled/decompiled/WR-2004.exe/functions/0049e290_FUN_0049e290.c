
/* ==== FUN_0049e290 @ 0049e290 ==== 
 * signature: undefined FUN_0049e290(void)
 * body: 0049e290-0049e3a3
 */

void __fastcall FUN_0049e290(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  FUN_004c01a0(&stack0x00000004);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_004ac840(param_1);
    iVar2 = FUN_0048b790();
    iVar4 = *(ushort *)(iVar2 + 0x20) - 1;
    iVar6 = 0;
    if (-1 < iVar4) {
      puVar7 = *(uint **)(iVar2 + 0x1c);
      do {
        if (*puVar7 == local_8) {
          if (iVar6 != -1) {
            FUN_004ddb20(iVar6,1);
          }
          break;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 <= iVar4);
    }
  }
  *(int *)(param_1 + 0x7c) = local_c;
  if (local_c != 0) {
    FUN_004ac840(param_1);
    iVar2 = FUN_0048b790();
    uVar3 = (uint)*(ushort *)(iVar2 + 0x20);
    piVar8 = (int *)(iVar2 + 0x1c);
    if ((uint)*(ushort *)(iVar2 + 0x22) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      local_8 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        local_8 = (uint)DAT_00631b00;
      }
      iVar4 = FUN_0048be90(&local_8);
      FUN_004796b0(*piVar8,*piVar8 + (uint)*(ushort *)(iVar2 + 0x20) * 4,iVar4);
      FUN_00479a20(*piVar8,(uint)*(ushort *)(iVar2 + 0x22) << 2);
      *piVar8 = iVar4;
      *(undefined2 *)(iVar2 + 0x22) = (undefined2)local_8;
    }
    puVar1 = (undefined4 *)(*piVar8 + (uint)*(ushort *)(iVar2 + 0x20) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
    }
    *(short *)(iVar2 + 0x20) = *(short *)(iVar2 + 0x20) + 1;
  }
  return;
}


