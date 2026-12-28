
/* ==== FUN_005a3cc0 @ 005a3cc0 ==== 
 * signature: undefined FUN_005a3cc0(void)
 * body: 005a3cc0-005a3f44
 */

uint __thiscall FUN_005a3cc0(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  (**(code **)(*param_2 + 8))((char *)(param_1 + 4),1);
  (**(code **)(*param_2 + 8))(param_1 + 5,1);
  (**(code **)(*param_2 + 8))((byte *)(param_1 + 6),1);
  (**(code **)(*param_2 + 8))(param_1 + 8,2);
  (**(code **)(*param_2 + 8))(param_1 + 10,2);
  (**(code **)(*param_2 + 8))(param_1 + 0xc,1);
  (**(code **)(*param_2 + 8))(param_1 + 0xe,2);
  (**(code **)(*param_2 + 8))();
  (**(code **)(*param_2 + 8))();
  (**(code **)(*param_2 + 8))(param_1 + 0x14,2);
  (**(code **)(*param_2 + 8))(param_1 + 0x16,1);
  (**(code **)(*param_2 + 8))(param_1 + 0x17,1);
  cVar1 = *(char *)(param_1 + 4);
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x10))(cVar1,1);
  }
  *(byte *)(param_1 + 0x1b) = (byte)~*(byte *)(param_1 + 0x17) >> 5 & 1;
  uVar2 = *(byte *)(param_1 + 6) - 1;
  switch(uVar2) {
  case 0:
    *(undefined1 *)(param_1 + 0x1a) = 1;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    break;
  case 1:
  case 2:
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    break;
  default:
    goto switchD_005a3d9f_caseD_3;
  case 8:
    *(undefined1 *)(param_1 + 0x1a) = 1;
    goto LAB_005a3dc4;
  case 9:
  case 10:
    *(undefined1 *)(param_1 + 0x1a) = 0;
LAB_005a3dc4:
    *(undefined1 *)(param_1 + 0x1c) = 1;
  }
  if (*(char *)(param_1 + 0x1a) == '\0') {
    cVar1 = *(char *)(param_1 + 0x16);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xc);
  }
  bVar4 = cVar1 == ' ';
  uVar2 = CONCAT31((int3)(uVar2 >> 8),bVar4);
  *(bool *)(param_1 + 0x19) = bVar4;
  if (*(char *)(param_1 + 0x1a) == '\0') {
    puVar3 = &DAT_00666e58;
    if (!bVar4) {
      puVar3 = &DAT_00666a38;
    }
  }
  else {
    if (*(short *)(param_1 + 10) != 0x100) goto switchD_005a3d9f_caseD_3;
    puVar3 = &DAT_00666b10;
    if (!bVar4) {
      puVar3 = &DAT_00666a58;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = *puVar3;
  *(undefined4 *)(param_1 + 0x24) = puVar3[1];
  *(undefined4 *)(param_1 + 0x28) = puVar3[2];
  *(undefined4 *)(param_1 + 0x2c) = puVar3[3];
  *(undefined4 *)(param_1 + 0x30) = puVar3[4];
  *(undefined4 *)(param_1 + 0x34) = puVar3[5];
  *(undefined4 *)(param_1 + 0x38) = puVar3[6];
  *(undefined4 *)(param_1 + 0x3c) = puVar3[7];
  switch(*(byte *)(param_1 + 0x16)) {
  case 4:
    uVar2 = CONCAT31((int3)(*(byte *)(param_1 + 0x16) - 4 >> 8),*(char *)(param_1 + 0x1a));
    *(undefined1 *)(param_1 + 0x18) = 0;
    if (*(char *)(param_1 + 0x1a) == '\0') {
switchD_005a3d9f_caseD_3:
      return uVar2 & 0xffffff00;
    }
    *(code **)(param_1 + 0x50) = FUN_005a3870;
    break;
  case 8:
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (*(char *)(param_1 + 0x1a) == '\0') {
      *(code **)(param_1 + 0x50) = FUN_005a38e0;
    }
    else {
      *(code **)(param_1 + 0x50) = FUN_005a38b0;
    }
    break;
  case 0xf:
  case 0x10:
    *(undefined1 *)(param_1 + 0x18) = 2;
    if (*(char *)(param_1 + 0x1a) == '\0') {
      *(code **)(param_1 + 0x50) = FUN_005a3910;
    }
    else if (*(char *)(param_1 + 0x19) == '\0') {
      *(code **)(param_1 + 0x50) = FUN_005a3970;
    }
    else {
      *(code **)(param_1 + 0x50) = FUN_005a39d0;
    }
    break;
  case 0x18:
    *(undefined1 *)(param_1 + 0x18) = 3;
    *(code **)(param_1 + 0x50) = FUN_005a3a30;
    break;
  case 0x20:
    *(undefined1 *)(param_1 + 0x18) = 4;
    *(code **)(param_1 + 0x50) = FUN_005a3a70;
  }
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(uint *)(param_1 + 0x12) = (uint)*(ushort *)(param_1 + 0x12);
  uRam00000002 = (uint)*(ushort *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x3c);
  uRam00000002 = uRam00000002 & 0xffffff00;
  return 1;
}


