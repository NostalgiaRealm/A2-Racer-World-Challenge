
/* ==== FUN_0047aa40 @ 0047aa40 ==== 
 * signature: undefined FUN_0047aa40(void)
 * body: 0047aa40-0047aaa9
 */

int FUN_0047aa40(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  param_2 = param_2 - (int)param_1;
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
      if (((bVar1 != 0x2f) && (bVar1 != 0x5c)) || ((bVar2 != 0x2f && (bVar2 != 0x5c)))) {
        return (-(uint)(bVar1 < bVar2) & 0xfffffffe) + 1;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}


