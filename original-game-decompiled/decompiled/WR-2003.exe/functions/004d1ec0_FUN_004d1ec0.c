
/* ==== FUN_004d1ec0 @ 004d1ec0 ==== 
 * signature: undefined FUN_004d1ec0(void)
 * body: 004d1ec0-004d2458
 */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_004d1ec0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  int local_20;
  int local_1c [7];
  
  piVar7 = (int *)(param_1 + 0x1d0);
  piVar6 = local_1c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar3 = *(int *)(param_1 + 0xb8);
  iVar5 = 0;
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  else if (((((*(char *)(iVar3 + 0x11) != '\0') || (*(int *)(param_1 + 0x1b4) == -1)) ||
            (*(int *)(param_1 + 0x1b8) == -1)) ||
           ((*(int *)(param_1 + 0x1bc) == -1 || (*(int *)(param_1 + 0x1c0) == -1)))) ||
          ((*(int *)(param_1 + 0x1c4) == -1 ||
           ((*(int *)(param_1 + 0x1c8) == -1 || (*(int *)(param_1 + 0x1cc) == -1)))))) {
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    iVar4 = 0;
    if (*(short *)(iVar3 + 0xc) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
        if (*(char *)(iVar1 + 0x2c) != '\0') {
          switch(*(undefined4 *)(iVar1 + 0x40)) {
          case 10:
          case 0xb:
          case 0xd:
            *(undefined4 *)(param_1 + 0x1b8) = 1;
            *(undefined4 *)(param_1 + 0x1c0) = 1;
            *(undefined4 *)(param_1 + 0x1c4) = 1;
            break;
          case 0xc:
            *(undefined4 *)(param_1 + 0x1bc) = 1;
            break;
          case 0xf:
            *(undefined4 *)(param_1 + 0x1cc) = 1;
            break;
          case 0x10:
            *(undefined4 *)(param_1 + 0x1c8) = 1;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0xc));
    }
    *(undefined1 *)(iVar3 + 0x11) = 0;
  }
  if (*(int *)(param_1 + 0x1b8) == 1) {
    local_1c[1] = 0;
  }
  if (*(int *)(param_1 + 0x1c4) == 1) {
    local_1c[4] = 0;
  }
  if (*(int *)(param_1 + 0x1c0) == 1) {
    local_1c[3] = 0;
  }
  if (*(int *)(param_1 + 0x1bc) == 1) {
    local_1c[2] = 0;
  }
  if (*(int *)(param_1 + 0x1b4) == 1) {
    local_1c[0] = 0;
  }
  if (*(int *)(param_1 + 0x1c8) == 1) {
    local_1c[5] = 0;
  }
  if (*(int *)(param_1 + 0x1cc) == 1) {
    local_1c[6] = 0;
  }
  if (*(int *)(param_1 + 0x1ec) != local_1c[0]) {
    bVar9 = local_1c[0] == 1;
    *(int *)(param_1 + 0x1ec) = local_1c[0];
    if (*(short *)(param_1 + 0x124) != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x120) + iVar5 * 4) + 0x10) == 0xe) {
          FUN_004d44d0(bVar9);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x124));
    }
  }
  if ((((*(int *)(param_1 + 0x1f0) != local_1c[1]) || (*(int *)(param_1 + 0x1f8) != local_1c[3])) ||
      (*(int *)(param_1 + 500) != local_1c[2])) ||
     (((*(int *)(param_1 + 0x1fc) != local_1c[4] || (*(int *)(param_1 + 0x200) != local_1c[5])) ||
      (*(int *)(param_1 + 0x204) != local_1c[6])))) {
    piVar7 = local_1c;
    piVar6 = (int *)(param_1 + 0x1ec);
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar6 = piVar6 + 1;
    }
    iVar3 = 0;
    if (*(short *)(param_1 + 0x124) != 0) {
      do {
        piVar7 = *(int **)(*(int *)(param_1 + 0x120) + iVar3 * 4);
        switch(piVar7[4]) {
        case 10:
          iVar5 = *(int *)(param_1 + 0x1f8);
          break;
        case 0xb:
          iVar5 = *(int *)(param_1 + 0x1f0);
          break;
        case 0xc:
          iVar5 = *(int *)(param_1 + 500);
          break;
        case 0xd:
          iVar5 = *(int *)(param_1 + 0x1fc);
          break;
        default:
          goto switchD_004d2116_caseD_e;
        case 0xf:
          bVar9 = *(int *)(param_1 + 0x204) == 1;
          if (bVar9 == (bool)(char)piVar7[3]) goto switchD_004d2116_caseD_e;
          *(bool *)(piVar7 + 3) = bVar9;
          if (bVar9) {
            (**(code **)(*piVar7 + 4))();
            goto switchD_004d2116_caseD_e;
          }
          goto LAB_004d217d;
        case 0x10:
          iVar5 = *(int *)(param_1 + 0x200);
        }
        bVar9 = iVar5 == 1;
        if (bVar9 != (bool)(char)piVar7[3]) {
          *(bool *)(piVar7 + 3) = bVar9;
          if (bVar9) {
            (**(code **)(*piVar7 + 4))();
          }
          else {
LAB_004d217d:
            (**(code **)(*piVar7 + 8))();
          }
        }
switchD_004d2116_caseD_e:
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x124));
    }
    local_20 = 0;
    if (*(short *)(param_1 + 0x118) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x114) + local_20 * 4);
        switch(*(undefined4 *)(iVar3 + 0x1c)) {
        case 10:
          bVar9 = *(int *)(param_1 + 0x1f8) == 1;
          if (bVar9 != (bool)*(char *)(iVar3 + 0x10)) {
            if (bVar9) {
              iVar5 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = *(int *)(iVar5 + 4);
              }
              iVar4 = *(int *)(iVar3 + 0x18);
              goto joined_r0x004d22a9;
            }
LAB_004d221e:
            puVar8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
            if (*(int *)(*(int *)(iVar3 + 0x18) + 4) != 0) {
              FUN_004019a0();
            }
LAB_004d242d:
            *puVar8 = 0;
            *(undefined1 *)(iVar3 + 0x10) = 0;
          }
          break;
        case 0xb:
          bVar9 = *(int *)(param_1 + 0x1f0) == 1;
          if (bVar9 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar9) goto LAB_004d221e;
            iVar5 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            piVar7 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            if (*piVar7 != 0) {
              FUN_004019a0();
            }
LAB_004d2213:
            *piVar7 = iVar5;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0xc:
          bVar9 = *(int *)(param_1 + 500) == 1;
          if (bVar9 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar9) {
              puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 4);
              puVar8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
              if (puVar2 != (undefined4 *)0x0) {
                piVar7 = puVar2 + 1;
                *piVar7 = *piVar7 + -1;
                iVar5 = *piVar7;
joined_r0x004d2421:
                if ((iVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
                  (**(code **)*puVar2)(1);
                }
              }
              goto LAB_004d242d;
            }
            iVar5 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            piVar7 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            if (*piVar7 != 0) {
              FUN_004019a0();
            }
            *piVar7 = iVar5;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0xd:
          bVar9 = *(int *)(param_1 + 0x1fc) == 1;
          if (bVar9 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar9) goto LAB_004d221e;
            iVar5 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            iVar4 = *(int *)(iVar3 + 0x18);
joined_r0x004d22a9:
            piVar7 = (int *)(iVar4 + 4);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            if (*piVar7 == 0) goto LAB_004d2213;
            FUN_004019a0();
            *piVar7 = iVar5;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0xf:
          bVar9 = *(int *)(param_1 + 0x204) == 1;
          if (bVar9 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar9) {
              puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 4);
              puVar8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
              if (puVar2 != (undefined4 *)0x0) {
                piVar7 = puVar2 + 1;
                *piVar7 = *piVar7 + -1;
                iVar5 = *piVar7;
                goto joined_r0x004d2421;
              }
              goto LAB_004d242d;
            }
            iVar5 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            piVar7 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            puVar2 = (undefined4 *)*piVar7;
            if (puVar2 != (undefined4 *)0x0) {
              piVar6 = puVar2 + 1;
              *piVar6 = *piVar6 + -1;
              if ((*piVar6 == 0) && (puVar2 != (undefined4 *)0x0)) {
                (**(code **)*puVar2)(1);
              }
            }
            *piVar7 = iVar5;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0x10:
          bVar9 = *(int *)(param_1 + 0x200) == 1;
          if (bVar9 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar9) {
              puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 4);
              puVar8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
              if (puVar2 != (undefined4 *)0x0) {
                piVar7 = puVar2 + 1;
                *piVar7 = *piVar7 + -1;
                if ((*piVar7 == 0) && (puVar2 != (undefined4 *)0x0)) {
                  (**(code **)*puVar2)(1);
                }
              }
              goto LAB_004d242d;
            }
            iVar5 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            piVar7 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            puVar2 = (undefined4 *)*piVar7;
            if (puVar2 != (undefined4 *)0x0) {
              piVar6 = puVar2 + 1;
              *piVar6 = *piVar6 + -1;
              if ((*piVar6 == 0) && (puVar2 != (undefined4 *)0x0)) {
                (**(code **)*puVar2)(1);
              }
            }
            *piVar7 = iVar5;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
        }
        local_20 = local_20 + 1;
      } while (local_20 < (int)(uint)*(ushort *)(param_1 + 0x118));
    }
  }
  return;
}


