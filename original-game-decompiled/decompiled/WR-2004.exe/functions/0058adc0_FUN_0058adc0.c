
/* ==== FUN_0058adc0 @ 0058adc0 ==== 
 * signature: undefined FUN_0058adc0(void)
 * body: 0058adc0-0058b018
 */

void __thiscall FUN_0058adc0(int *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  switch(param_2) {
  case 0:
    *param_1 = DAT_00658410;
    param_1[1] = DAT_00658414;
    param_1[2] = DAT_00658418;
    param_1[3] = DAT_0065841c;
    param_1[4] = DAT_00658420;
    param_1[5] = DAT_00658424;
    param_1[6] = DAT_00658428;
    param_1[7] = DAT_0065842c;
    return;
  case 1:
    *param_1 = DAT_006587f4;
    param_1[1] = DAT_006587f8;
    param_1[2] = DAT_006587fc;
    param_1[3] = DAT_00658800;
    param_1[4] = DAT_00658804;
    param_1[5] = DAT_00658808;
    param_1[6] = DAT_0065880c;
    param_1[7] = DAT_00658810;
    return;
  case 2:
    *param_1 = DAT_00658430;
    param_1[1] = DAT_00658434;
    param_1[2] = DAT_00658438;
    param_1[3] = DAT_0065843c;
    param_1[4] = DAT_00658440;
    param_1[5] = DAT_00658444;
    param_1[6] = DAT_00658448;
    param_1[7] = DAT_0065844c;
    return;
  case 3:
    *param_1 = DAT_006584d4;
    param_1[1] = DAT_006584d8;
    param_1[2] = DAT_006584dc;
    param_1[3] = DAT_006584e0;
    param_1[4] = DAT_006584e4;
    param_1[5] = DAT_006584e8;
    param_1[6] = DAT_006584ec;
    param_1[7] = DAT_006584f0;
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
    uVar1 = DAT_00643760;
    bVar2 = (byte)DAT_00658cdc;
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
    uVar1 = DAT_00643760;
    uVar3 = 3 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
    bVar2 = (byte)DAT_00658cdc;
    param_1[7] = 0;
    param_1[6] = uVar3 | 7 << (bVar2 & 0x1f) & uVar1;
    return;
  case 8:
    *param_1 = DAT_006583bc;
    param_1[1] = DAT_006583c0;
    param_1[2] = DAT_006583c4;
    param_1[3] = DAT_006583c8;
    param_1[4] = DAT_006583cc;
    param_1[5] = DAT_006583d0;
    param_1[6] = DAT_006583d4;
    param_1[7] = DAT_006583d8;
    return;
  case 9:
    *param_1 = DAT_00658948;
    param_1[1] = DAT_0065894c;
    param_1[2] = DAT_00658950;
    param_1[3] = DAT_00658954;
    param_1[4] = DAT_00658958;
    param_1[5] = DAT_0065895c;
    param_1[6] = DAT_00658960;
    param_1[7] = DAT_00658964;
  }
  return;
}


