
/* ==== FUN_004844d7 @ 004844d7 ==== 
 * signature: undefined FUN_004844d7(void)
 * body: 004844d7-004844df
 */

/* WARNING: Removing unreachable block (ram,0x00484272) */

void FUN_004844d7(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  LPSYSTEMTIME unaff_retaddr;
  
  GetLocalTime(unaff_retaddr);
  (**(code **)(extraout_ECX + 0x53))();
  puVar9 = (undefined4 *)(extraout_ECX_00 + 0x10);
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  iVar7 = *(int *)(*(int *)(extraout_ECX_00 + 8) + 0x18);
  if (iVar7 != 0) {
    piVar1 = *(int **)(iVar7 + 4);
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)*piVar1;
      piVar1 = (int *)piVar1[1];
      iVar7 = *piVar2;
      iVar3 = piVar2[1];
      iVar4 = piVar2[7];
      iVar8 = 0;
      do {
        switch(iVar8) {
        case 0:
        case 1:
          iVar6 = 0x140;
          break;
        case 2:
          iVar6 = 400;
          break;
        case 3:
          iVar6 = 0x200;
          break;
        case 4:
        case 5:
          iVar6 = 0x280;
          break;
        case 6:
          iVar6 = 0x2d0;
          break;
        case 7:
          iVar6 = 800;
          break;
        case 8:
          iVar6 = 0x400;
          break;
        case 9:
          iVar6 = 0x480;
          break;
        case 10:
          iVar6 = 0x500;
          break;
        case 0xb:
          iVar6 = 0x640;
          break;
        default:
          iVar6 = 0;
        }
        if (iVar6 == iVar7) {
          switch(iVar8) {
          case 0:
            iVar6 = 200;
            break;
          case 1:
            iVar6 = 0xf0;
            break;
          case 2:
            iVar6 = 300;
            break;
          case 3:
            iVar6 = 0x180;
            break;
          case 4:
            iVar6 = 400;
            break;
          case 5:
          case 6:
            iVar6 = 0x1e0;
            break;
          case 7:
            iVar6 = 600;
            break;
          case 8:
            iVar6 = 0x300;
            break;
          case 9:
            iVar6 = 0x2fc;
            break;
          case 10:
            iVar6 = 0x400;
            break;
          case 0xb:
            iVar6 = 0x4b0;
            break;
          default:
            iVar6 = 0;
          }
          if (iVar6 == iVar3) {
            iVar6 = 0;
            do {
              if (iVar6 == 0) {
                cVar5 = '\x10';
              }
              else if (iVar6 == 1) {
                cVar5 = ' ';
              }
              else {
                cVar5 = '\0';
              }
              if (cVar5 == (char)iVar4) {
                *(undefined1 *)(iVar6 + 0x10 + iVar8 * 2 + extraout_ECX_00) = 1;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < 2);
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0xc);
    }
  }
  return;
}


