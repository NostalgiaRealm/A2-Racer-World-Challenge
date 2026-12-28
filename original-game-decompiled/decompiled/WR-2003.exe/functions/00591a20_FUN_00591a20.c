
/* ==== FUN_00591a20 @ 00591a20 ==== 
 * signature: undefined FUN_00591a20(void)
 * body: 00591a20-00591c78
 */

void __thiscall FUN_00591a20(int *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  switch(param_2) {
  case 0:
    *param_1 = DAT_00666a38;
    param_1[1] = DAT_00666a3c;
    param_1[2] = DAT_00666a40;
    param_1[3] = DAT_00666a44;
    param_1[4] = DAT_00666a48;
    param_1[5] = DAT_00666a4c;
    param_1[6] = DAT_00666a50;
    param_1[7] = DAT_00666a54;
    return;
  case 1:
    *param_1 = DAT_00666e58;
    param_1[1] = DAT_00666e5c;
    param_1[2] = DAT_00666e60;
    param_1[3] = DAT_00666e64;
    param_1[4] = DAT_00666e68;
    param_1[5] = DAT_00666e6c;
    param_1[6] = DAT_00666e70;
    param_1[7] = DAT_00666e74;
    return;
  case 2:
    *param_1 = DAT_00666a58;
    param_1[1] = DAT_00666a5c;
    param_1[2] = DAT_00666a60;
    param_1[3] = DAT_00666a64;
    param_1[4] = DAT_00666a68;
    param_1[5] = DAT_00666a6c;
    param_1[6] = DAT_00666a70;
    param_1[7] = DAT_00666a74;
    return;
  case 3:
    *param_1 = DAT_00666b10;
    param_1[1] = DAT_00666b14;
    param_1[2] = DAT_00666b18;
    param_1[3] = DAT_00666b1c;
    param_1[4] = DAT_00666b20;
    param_1[5] = DAT_00666b24;
    param_1[6] = DAT_00666b28;
    param_1[7] = DAT_00666b2c;
    return;
  case 4:
  case 5:
  case 6:
    *param_1 = param_2;
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    param_1[5] = 0;
    uVar1 = DAT_00651d74;
    bVar2 = (byte)DAT_0066738c;
    param_1[7] = 0;
    param_1[6] = param_2 << (bVar2 & 0x1f) & uVar1;
    return;
  case 7:
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 7;
    param_1[5] = 0x18;
    uVar1 = DAT_00651d74;
    uVar3 = 3 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
    bVar2 = (byte)DAT_0066738c;
    param_1[7] = 0;
    param_1[6] = uVar3 | 7 << (bVar2 & 0x1f) & uVar1;
    return;
  case 8:
    *param_1 = DAT_006669e0;
    param_1[1] = DAT_006669e4;
    param_1[2] = DAT_006669e8;
    param_1[3] = DAT_006669ec;
    param_1[4] = DAT_006669f0;
    param_1[5] = DAT_006669f4;
    param_1[6] = DAT_006669f8;
    param_1[7] = DAT_006669fc;
    return;
  case 9:
    *param_1 = DAT_00666fc8;
    param_1[1] = DAT_00666fcc;
    param_1[2] = DAT_00666fd0;
    param_1[3] = DAT_00666fd4;
    param_1[4] = DAT_00666fd8;
    param_1[5] = DAT_00666fdc;
    param_1[6] = DAT_00666fe0;
    param_1[7] = DAT_00666fe4;
  }
  return;
}


