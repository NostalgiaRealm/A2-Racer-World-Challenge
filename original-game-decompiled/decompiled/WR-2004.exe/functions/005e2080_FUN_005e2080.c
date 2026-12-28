
/* ==== FUN_005e2080 @ 005e2080 ==== 
 * signature: undefined FUN_005e2080(void)
 * body: 005e2080-005e227c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e2080(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  DAT_00659704 = 1;
  do {
    iVar2 = __setjmp3(&DAT_0065962c,0);
    if (iVar2 != 0) {
      DAT_00659d60 = DAT_00659d60 + 1;
      if ((double)CONCAT44(_DAT_00659d6c,_DAT_00659d68) <
          (double)CONCAT44(DAT_0065971c,DAT_00659718)) {
        _DAT_00659d68 = DAT_00659718;
        _DAT_00659d6c = DAT_0065971c;
      }
      DAT_006597bc = 0;
      DAT_00659094 = 1;
    }
    if ((DAT_00659074 != 0) ||
       (8.988465674311579e+307 <= (double)CONCAT44(DAT_0065971c,DAT_00659718))) {
      if ((DAT_00659708 != 0) && (DAT_00659074 <= DAT_00659708)) {
        DAT_00659704 = 0;
        return;
      }
    }
    else {
      if (100 < DAT_00659708) {
        FUN_00553791(DAT_0065969c,s_qhull_precision_error___d_attemp_0064e060,DAT_00659708,
                     DAT_00659718,DAT_0065971c);
        FUN_005dbda0(5,0,0);
      }
      if ((DAT_00659708 != 0) && (iVar2 == 0)) {
        DAT_00659704 = 0;
        return;
      }
    }
    DAT_00659094 = 0;
    FUN_005d78b0(1);
    DAT_00659708 = DAT_00659708 + 1;
    if (DAT_0065950c == 0) {
      uVar3 = 0xffffffff;
      pcVar4 = &DAT_00659308;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      DAT_0065950c = ~uVar3 - 1;
    }
    else {
      (&DAT_00659308)[DAT_0065950c] = 0;
      DAT_00659508 = 0x50;
    }
    FUN_005db4b0(&DAT_0064e054,&DAT_00659708,0);
    if ((DAT_00659708 == DAT_00659074) &&
       (((DAT_00658f18 = DAT_006590a4, DAT_006590a8 != -1 ||
         (_DAT_006590b0 < 8.988465674311579e+307)) ||
        (DAT_00659838 = DAT_00658f18, DAT_006590b8 != 0)))) {
      DAT_006590a0 = DAT_006590a4;
      if (DAT_006590a4 == 0) {
        DAT_006590a0 = 3;
      }
      DAT_00658f18 = 0;
      DAT_00659838 = DAT_00658f18;
    }
    if ((double)CONCAT44(DAT_0065971c,DAT_00659718) < 8.988465674311579e+307) {
      FUN_005e7aa0();
    }
    FUN_005d5650();
    FUN_005e2280();
    if (((double)CONCAT44(DAT_0065971c,DAT_00659718) < 8.988465674311579e+307) &&
       (DAT_00658f48 == 0)) {
      FUN_005d3840(DAT_006596b0,0);
    }
  } while( true );
}


