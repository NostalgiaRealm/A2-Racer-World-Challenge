
/* ==== FUN_005ed53d @ 005ed53d ==== 
 * signature: undefined FUN_005ed53d(void)
 * body: 005ed53d-005ed53f
 */

void __fastcall
FUN_005ed53d(byte *param_1,int param_2,undefined4 param_3,byte *param_4,undefined4 param_5,
            byte *param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
            int param_11,int param_12)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  undefined4 in_EAX;
  undefined2 uVar7;
  undefined4 uVar6;
  char cVar8;
  byte bVar9;
  byte bVar10;
  undefined4 unaff_EBX;
  int iVar11;
  int unaff_EBP;
  uint *unaff_ESI;
  int unaff_EDI;
  int iVar12;
  bool bVar13;
  uint *unaff_retaddr;
  
  iVar11 = CONCAT22((short)((uint)in_EAX >> 0x10),
                    (ushort)(byte)((char)in_EAX + (char)((uint)in_EAX >> 8) * '^'));
  do {
    bVar10 = (byte)unaff_EBX;
    *(char *)(param_2 + 0x1d005ec0) = *(char *)(param_2 + 0x1d005ec0) + bVar10;
    bVar5 = (byte)iVar11;
    uVar7 = (undefined2)((uint)iVar11 >> 0x10);
    *(undefined1 *)(unaff_EDI + -0x4bffa12f) = *(undefined1 *)(unaff_EDI + -0x4bffa12f);
    uVar4 = (ushort)(byte)*unaff_ESI << 2;
    *(byte *)unaff_ESI = (byte)*unaff_ESI >> 7 | (byte)uVar4;
    bVar2 = (byte)*unaff_ESI;
    *(byte *)unaff_ESI = (byte)(CONCAT11((uVar4 & 0x100) != 0,bVar2) >> 7) | bVar2 << 2;
    bVar3 = (byte)*unaff_ESI;
    *(byte *)unaff_ESI = (byte)(CONCAT11((bVar2 & 0x40) != 0,bVar3) >> 7) | bVar3 << 2;
    *unaff_ESI = (uint)(CONCAT14((bVar3 & 0x40) != 0,*unaff_ESI) >> 3) | *unaff_ESI << 0x1e;
    iVar11 = CONCAT22(uVar7,(ushort)bVar5);
    cVar8 = (char)param_1;
    *unaff_ESI = *unaff_ESI >> 1;
    param_2 = param_2 + unaff_EBP;
    *unaff_retaddr = *unaff_retaddr >> 1;
    param_1 = param_1 + -1;
    unaff_ESI = unaff_retaddr;
  } while (param_1 != (byte *)0x0 && cVar8 == '\0');
  *(byte *)((int)unaff_retaddr + -0x2f) =
       *(byte *)((int)unaff_retaddr + -0x2f) + (char)((uint)unaff_EBX >> 8);
  bVar2 = *param_1;
  bVar9 = (byte)((uint)param_2 >> 8);
  *param_1 = *param_1 + bVar9;
  bVar3 = ((byte)param_1 & 0x1f) % 9;
  *param_4 = (byte)(CONCAT11(CARRY1(bVar2,bVar9),*param_4) >> bVar3) | *param_4 << 9 - bVar3;
  cVar8 = (char)param_2 + (char)unaff_EBP;
  *(char *)(iVar11 + 0x1d005ed2) = *(char *)(iVar11 + 0x1d005ed2) + cVar8;
  *(char *)(unaff_EDI + -0x2e) = *(char *)(unaff_EDI + -0x2e) + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(CONCAT22(uVar7,(ushort)bVar5) + -0x55ffa12c);
  *pcVar1 = *pcVar1 + cVar8;
  cRam1d005ed5 = cRam1d005ed5 + bVar10;
  bVar13 = CARRY1(bRam90005ed5,bVar10);
  bRam90005ed5 = bRam90005ed5 + bVar10;
  bVar2 = ((byte)param_1 & 0x1f) % 9;
  *param_6 = (byte)(CONCAT11(bVar13,*param_6) >> bVar2) | *param_6 << 9 - bVar2;
  pcVar1 = (char *)(CONCAT22(uVar7,(ushort)(byte)(bVar5 % 0x5e + (bVar5 / 0x5e) * '^')) +
                   -0x6f6f6f70);
  *pcVar1 = *pcVar1 + cVar8 + (char)unaff_EBP;
  if ((param_9 != 0) && ((DAT_0065970c == 1 || (DAT_0065970c == 2)))) {
    if (param_11 != 0) {
      param_3 = param_11;
      FUN_00553791();
    }
    if (DAT_0065970c == 1) {
      iVar11 = DAT_006590ec + -1;
      if (((*(int *)(param_12 + 0x18) == 0) || ((*(byte *)(param_12 + 0x52) & 1) == 0)) ||
         (DAT_00658ec8 == 0)) {
        if (*(int *)(param_12 + 0x28) == 0) {
          param_3 = 0x5ed654;
          uVar6 = FUN_005e7380();
          *(undefined4 *)(param_12 + 0x28) = uVar6;
        }
        iVar12 = 0;
        if (0 < iVar11) {
          do {
            param_3 = *(undefined4 *)(*(int *)(param_12 + 0x28) + iVar12 * 8);
            FUN_00553791(param_9);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar11);
        }
      }
      else {
        iVar12 = iVar11;
        if (0 < iVar11) {
          do {
            param_3 = 0x45a1cac1;
            FUN_00553791(param_9);
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
      }
    }
    else {
      iVar11 = DAT_006590ec;
      if ((param_10 == 0x18) && (DAT_00658ef0 != 0)) {
        iVar11 = DAT_006590ec + -1;
      }
      if (*(int *)(param_12 + 0x28) == 0) {
        param_3 = 0x5ed6a9;
        uVar6 = FUN_005e5290();
        *(undefined4 *)(param_12 + 0x28) = uVar6;
      }
      iVar12 = 0;
      if (0 < iVar11) {
        do {
          param_3 = *(undefined4 *)(*(int *)(param_12 + 0x28) + iVar12 * 8);
          FUN_00553791(param_9);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
      }
    }
    if ((param_10 == 7) && (iVar11 == 2)) {
      param_3 = 0x5ed6f4;
      FUN_00553791();
      return;
    }
    param_3 = 0x5ed705;
    FUN_00553791();
  }
  return;
}


