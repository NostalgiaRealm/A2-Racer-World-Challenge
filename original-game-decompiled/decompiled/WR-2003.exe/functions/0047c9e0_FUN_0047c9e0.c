
/* ==== FUN_0047c9e0 @ 0047c9e0 ==== 
 * signature: undefined FUN_0047c9e0(void)
 * body: 0047c9e0-0047ca49
 */

int FUN_0047c9e0(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  param_2 = param_2 - (int)param_1;
LAB_0047c9ed:
  do {
    bVar1 = *param_1;
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      bVar1 = bVar1 - 0x20;
    }
    bVar2 = param_1[param_2];
    if ((0x60 < bVar2) && (bVar2 < 0x7b)) {
      bVar2 = bVar2 - 0x20;
    }
    if (bVar1 == bVar2) {
      if (bVar1 == 0) {
        return 0;
      }
    }
    else {
      if (bVar1 == 0) {
        return -1;
      }
      if (bVar2 == 0) {
        return 1;
      }
      if ((bVar1 != 0x2f) && (bVar1 != 0x5c)) {
LAB_0047ca3c:
        return (-(uint)(bVar1 < bVar2) & 0xfffffffe) + 1;
      }
      if (bVar2 != 0x2f) {
        if (bVar2 != 0x5c) goto LAB_0047ca3c;
        param_1 = param_1 + 1;
        goto LAB_0047c9ed;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}


