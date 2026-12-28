
/* ==== FUN_004d2459 @ 004d2459 ==== 
 * signature: undefined FUN_004d2459(void)
 * body: 004d2459-004d245b
 */

/* WARNING: Instruction at (ram,0x004d24c4) overlaps instruction at (ram,0x004d24c2)
    */
/* WARNING: Removing unreachable block (ram,0x004d24a2) */

void __fastcall FUN_004d2459(byte *param_1)

{
  char *pcVar1;
  float fVar2;
  char *pcVar3;
  code *pcVar4;
  char cVar5;
  undefined4 in_EAX;
  int iVar7;
  byte bVar8;
  undefined4 extraout_ECX;
  char cVar9;
  undefined4 unaff_EBX;
  int unaff_EBP;
  uint *puVar10;
  int iVar11;
  undefined4 *unaff_EDI;
  undefined6 uVar12;
  char cStack0000001e;
  char cStack0000001f;
  int *piVar6;
  
  LOCK();
  pcVar1 = (char *)*unaff_EDI;
  *unaff_EDI = unaff_EBX;
  UNLOCK();
  *(char *)((int)unaff_EDI + -0x64ffb2e1) = *(char *)((int)unaff_EDI + -0x64ffb2e1) + (char)in_EAX;
  *(char *)((int)unaff_EDI + -0x4effb2e1) = *(char *)((int)unaff_EDI + -0x4effb2e1) + (char)in_EAX;
  pcVar1[-0x5cffb2e1] = pcVar1[-0x5cffb2e1] + (char)((uint)param_1 >> 8);
  puVar10 = (uint *)(unaff_EBP + -4);
  cRam1d004d21 = cRam1d004d21 + (char)((uint)in_EAX >> 8);
  *puVar10 = *puVar10 & (uint)param_1;
  *puVar10 = *puVar10 & (uint)param_1;
  *param_1 = *param_1 & 0x4d;
  cVar9 = (char)pcVar1;
  *(char *)(unaff_EBP + 0x1d) = *(char *)(unaff_EBP + 0x1d) + cVar9;
  cRam39004d21 = cRam39004d21 + (char)((uint)pcVar1 >> 8);
  pcVar4 = (code *)swi(0x21);
  uVar12 = (*pcVar4)();
  cVar5 = (char)uVar12 + (byte)extraout_ECX;
  piVar6 = (int *)CONCAT31((int3)((uint6)uVar12 >> 8),cVar5);
  bVar8 = (byte)extraout_ECX & *(byte *)(unaff_EBP + -6);
  if ((char)bVar8 < '\x01') {
    *piVar6 = (int)(*piVar6 + (int)piVar6);
    *(char *)((int)piVar6 + 0x1749f) = *(char *)((int)piVar6 + 0x1749f) + bVar8;
    pcVar3 = (char *)(CONCAT31((int3)((uint)extraout_ECX >> 8),bVar8) + 0x15c9f);
    *pcVar3 = *pcVar3 + bVar8;
    *pcVar1 = *pcVar1 + (char)((uint6)uVar12 >> 0x28);
    in((short)((uint6)uVar12 >> 0x20));
  }
  else {
    *(char *)piVar6 = (char)*piVar6 + cVar5;
  }
  fVar2 = (float)unaff_EDI[0x57];
  *(char *)(unaff_EDI + 0x5d) = cVar9;
  unaff_EDI[0x57] = pcVar1;
  iVar11 = 0;
  cStack0000001e = cVar9;
  cStack0000001f = cVar9;
  if ((ushort)pcVar1 < *(ushort *)(unaff_EDI + 0x49)) {
    do {
      piVar6 = *(int **)(unaff_EDI[0x48] + iVar11 * 4);
      pcVar3 = (char *)piVar6[4];
      if (pcVar3 == pcVar1) {
        iVar7 = piVar6[6];
        if ((((*(char *)(iVar7 + 0x175 + (int)unaff_EDI) == cVar9) &&
             (*(char *)((int)unaff_EDI + iVar7 + 0x179) == cVar9)) &&
            (*(char *)((int)unaff_EDI + iVar7 + 0x181) == cVar9)) &&
           (*(char *)((int)unaff_EDI + iVar7 + 0x17d) != cVar9)) {
          FUN_004d44d0();
        }
        else {
LAB_004d253d:
          FUN_004d44d0();
        }
      }
      else if (pcVar3 == (char *)0x1) {
        if (*(char *)((int)unaff_EDI + 0x189) == cVar9) goto LAB_004d253d;
        FUN_004d44d0();
      }
      else if (pcVar3 == (char *)0x2) {
        if (*(char *)(piVar6[6] + 0x175 + (int)unaff_EDI) == cVar9) goto LAB_004d253d;
        FUN_004d44d0();
      }
      else if (pcVar3 == (char *)0x5) {
        if ((*(char *)((int)unaff_EDI + piVar6[6] + 0x179) == cVar9) ||
           (*(char *)((int)unaff_EDI + piVar6[6] + 0x175) != cVar9)) goto LAB_004d253d;
        FUN_004d44d0();
      }
      else if (pcVar3 == &DAT_00000004) {
        if (*(char *)(piVar6[6] + 0x185 + (int)unaff_EDI) == cVar9) goto LAB_004d253d;
        FUN_004d44d0();
      }
      else if (pcVar3 == (char *)0x3) {
        if (*(char *)(piVar6[6] + 0x181 + (int)unaff_EDI) == cVar9) {
          if ((char)piVar6[3] != cVar9) {
            *(char *)(piVar6 + 3) = cVar9;
            (**(code **)(*piVar6 + 8))();
          }
        }
        else if ((char)piVar6[3] != '\x01') {
          *(undefined1 *)(piVar6 + 3) = 1;
          (**(code **)(*piVar6 + 4))();
        }
      }
      else if (pcVar3 == (char *)0x6) {
        if (((float)unaff_EDI[0x59] < fVar2) && (cStack0000001e == cVar9)) {
          if ((char *)piVar6[7] == pcVar1) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)((char *)piVar6[7] + 8);
          }
          if (*(char *)(iVar7 + 200) == cVar9) {
            if ((char)piVar6[3] != cVar9) {
              *(char *)(piVar6 + 3) = cVar9;
              (**(code **)(*piVar6 + 8))();
            }
            if ((char)piVar6[3] != '\x01') {
              *(undefined1 *)(piVar6 + 3) = 1;
              (**(code **)(*piVar6 + 4))();
            }
            FUN_004e88a0();
            FUN_004e8860();
            FUN_004e9100();
            cStack0000001e = '\x01';
          }
        }
      }
      else if (pcVar3 == (char *)0x7) {
        if (((float)unaff_EDI[0x58] < fVar2) && (cStack0000001f == cVar9)) {
          if ((char *)piVar6[7] == pcVar1) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)((char *)piVar6[7] + 8);
          }
          if (*(char *)(iVar7 + 200) == cVar9) {
            if ((char)piVar6[3] != cVar9) {
              *(char *)(piVar6 + 3) = cVar9;
              (**(code **)(*piVar6 + 8))();
            }
            if ((char)piVar6[3] != '\x01') {
              *(undefined1 *)(piVar6 + 3) = 1;
              (**(code **)(*piVar6 + 4))();
            }
            FUN_004e88a0();
            FUN_004e8860();
            FUN_004e9100();
            cStack0000001f = '\x01';
          }
        }
      }
      else if ((pcVar3 == (char *)0x8) || (pcVar3 == (char *)0x9)) {
        if (0.5 <= (float)unaff_EDI[100]) {
          if ((char)piVar6[3] != '\x01') {
            *(undefined1 *)(piVar6 + 3) = 1;
            (**(code **)(*piVar6 + 4))();
          }
        }
        else if ((char)piVar6[3] != cVar9) {
          *(char *)(piVar6 + 3) = cVar9;
          (**(code **)(*piVar6 + 8))();
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)(uint)*(ushort *)(unaff_EDI + 0x49));
  }
  return;
}


