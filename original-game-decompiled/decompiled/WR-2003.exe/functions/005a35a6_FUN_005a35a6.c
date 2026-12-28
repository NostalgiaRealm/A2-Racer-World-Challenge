
/* ==== FUN_005a35a6 @ 005a35a6 ==== 
 * signature: undefined FUN_005a35a6(void)
 * body: 005a35a6-005a35a7
 */

void __thiscall
FUN_005a35a6(char *param_1,undefined4 param_2,byte *param_3,char *param_4,undefined4 param_5,
            int param_6,char param_7)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 in_EAX;
  undefined3 uVar4;
  byte bVar5;
  byte unaff_BL;
  uint uVar6;
  
  *param_1 = *param_1 + (char)((uint)in_EAX >> 8);
  *param_3 = *param_3 ^ unaff_BL;
  *param_3 = *param_3 ^ unaff_BL;
  uVar3 = uRam97005a30;
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  uRamaf005a33 = CONCAT31(uVar4,uRam97005a30);
  *param_3 = *param_3 + (char)((uint)param_1 >> 8);
  *param_4 = *param_4 + (char)((uint)param_3 >> 8);
  uVar2 = CONCAT31(uVar4,uVar3) ^ 0x5a;
  param_3[0x34] = param_3[0x34] + (char)uVar2;
  param_4[0x34] = param_4[0x34] + (char)param_1;
  *(char *)(param_6 + 0x34) = *(char *)(param_6 + 0x34) + '3';
  pcVar1 = (char *)(uVar2 + 0x90909090);
  *pcVar1 = *pcVar1 + param_7;
  *(undefined ***)param_1 = &PTR_FUN_0061e924;
  param_1[0x34] = '\b';
  param_1[0x35] = '\0';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  param_1[0x30] = '\0';
  param_1[0x31] = '\0';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  param_1[0x2e] = '\0';
  param_1[0x2f] = '\0';
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = '\0';
  param_1[0x27] = '\0';
  param_1[0x20] = '\x02';
  uVar2 = DAT_00651d78;
  param_1[0x21] = '\0';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  uVar6 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  bVar5 = (byte)DAT_00651d7c;
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  *(uint *)(param_1 + 0x38) = uVar6 | 1 << (bVar5 & 0x1f) & uVar2;
  *(undefined ***)param_1 = &PTR_FUN_0061f798;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  *(undefined4 *)(param_1 + 0x20) = DAT_00666a38;
  *(undefined4 *)(param_1 + 0x24) = DAT_00666a3c;
  *(undefined4 *)(param_1 + 0x28) = DAT_00666a40;
  *(undefined4 *)(param_1 + 0x2c) = DAT_00666a44;
  *(undefined4 *)(param_1 + 0x30) = DAT_00666a48;
  *(undefined4 *)(param_1 + 0x34) = DAT_00666a4c;
  *(undefined4 *)(param_1 + 0x38) = DAT_00666a50;
  *(undefined4 *)(param_1 + 0x3c) = DAT_00666a54;
  param_1[0x40] = '\0';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  param_1[0x44] = '\0';
  param_1[0x45] = '\0';
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  param_1[0x48] = '\0';
  param_1[0x49] = '\0';
  param_1[0x4a] = '\0';
  param_1[0x4b] = '\0';
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  param_1[0x54] = '\0';
  param_1[0x55] = '\0';
  param_1[0x56] = '\0';
  param_1[0x57] = '\0';
  param_1[0x58] = '\0';
  param_1[0x59] = '\0';
  param_1[0x5a] = '\0';
  param_1[0x5b] = '\0';
  param_1[0x5c] = '\0';
  return;
}


