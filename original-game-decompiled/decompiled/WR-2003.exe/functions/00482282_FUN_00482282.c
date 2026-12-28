
/* ==== FUN_00482282 @ 00482282 ==== 
 * signature: undefined FUN_00482282(void)
 * body: 00482282-00482283
 */

void __fastcall FUN_00482282(char *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 in_EAX;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBP;
  char *unaff_EDI;
  int iVar7;
  int iStack0000002b;
  undefined4 uStack0000002f;
  undefined4 uStack00000033;
  
  iVar7 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((byte)((uint)in_EAX >> 8) & *param_2,(char)in_EAX));
  pbVar4 = (byte *)(iVar7 + -1);
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  bVar1 = *pbVar4;
  *param_2 = *param_2 ^ (byte)((uint)pbVar4 >> 8);
  pbVar4 = (byte *)(iVar7 + -2);
  *unaff_EDI = *unaff_EDI + (char)((uint)param_2 >> 8);
  piVar5 = (int *)CONCAT31((int3)((uint)param_1 >> 8),
                           (byte)param_1 & bVar1 & *pbVar4 & *pbVar4 & *pbVar4 & *pbVar4 & *pbVar4);
  *(char *)piVar5 = (char)*piVar5 + (char)pbVar4;
  FUN_0045ee30();
  FUN_0045ef70();
  if (piVar5[0x59] != 0) {
    __ftol();
    uStack00000033 = 0x482308;
    FUN_004811b0();
  }
  uStack00000033 = 5;
  uStack0000002f = 0x482313;
  FUN_00571960();
  uVar2 = *(ushort *)(piVar5 + 0x3e);
  iVar7 = 0;
  if (uVar2 != 0) {
    do {
      iVar6 = *(int *)(piVar5[0x3d] + iVar7 * 4);
      if ((*(int *)(iVar6 + 8) != 0) && (*(char *)(iVar6 + 0x65) != '\0')) {
        uStack00000033 = 0x48233e;
        FUN_00571990();
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)uVar2);
  }
  uStack00000033 = 1;
  uStack0000002f = 0x482350;
  FUN_004fc460();
  iVar7 = piVar5[0x33];
  if (iVar7 != 5) {
    piVar5[0x33] = 5;
  }
  uStack00000033 = 0;
  uStack0000002f = 0x482371;
  (**(code **)(*piVar5 + 0xcc))();
  if (piVar5[0x33] != iVar7) {
    piVar5[0x33] = iVar7;
  }
  uStack0000002f = 1;
  iStack0000002b = 0x48238b;
  (**(code **)(*piVar5 + 0xcc))();
  if (piVar5[0x5a] != 0) {
    iStack0000002b = 0x48239a;
    FUN_00571990();
  }
  iVar7 = piVar5[0x3a];
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0x60) != '\0')) {
    iVar6 = 0;
    if (*(short *)(iVar7 + 0x5c) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(iVar7 + 0x58) + iVar6 * 4);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x24) != '\0')) {
          iStack0000002b = 0x4823cc;
          FUN_00571990();
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar7 + 0x5c));
    }
    uVar2 = *(ushort *)(iVar7 + 0x10);
    iVar6 = 0;
    iStack0000002b = unaff_EBP + 1;
    if (uVar2 != 0) {
      do {
        iVar3 = *(int *)(*(int *)(iVar7 + 0xc) + iVar6 * 4);
        if ((*(int *)(iVar3 + 8) != 0) && (*(char *)(iVar3 + 0x65) != '\0')) {
          FUN_00571990();
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)uVar2);
    }
  }
  if (piVar5[0x59] != 0) {
    uStack0000002f = 0x482416;
    FUN_00571990();
  }
  uStack0000002f = 0x48241e;
  FUN_00571d10();
  return;
}


