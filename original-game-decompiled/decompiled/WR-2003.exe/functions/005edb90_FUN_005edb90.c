
/* ==== FUN_005edb90 @ 005edb90 ==== 
 * signature: undefined FUN_005edb90(void)
 * body: 005edb90-005edd96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005edb90(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  DAT_00667dbc = 1;
  do {
    iVar2 = __setjmp3(&DAT_00667ce4,0);
    if (iVar2 != 0) {
      DAT_00668418 = DAT_00668418 + 1;
      if ((double)CONCAT44(_DAT_00668424,_DAT_00668420) <
          (double)CONCAT44(DAT_00667dd4,DAT_00667dd0)) {
        _DAT_00668420 = DAT_00667dd0;
        _DAT_00668424 = DAT_00667dd4;
      }
      DAT_00667e74 = 0;
      DAT_0066774c = 1;
    }
    if ((DAT_0066772c != 0) ||
       (8.988465674311579e+307 <= (double)CONCAT44(DAT_00667dd4,DAT_00667dd0))) {
      if ((DAT_00667dc0 != 0) && (DAT_0066772c <= DAT_00667dc0)) {
        DAT_00667dbc = 0;
        return;
      }
    }
    else {
      if (100 < DAT_00667dc0) {
        FUN_005592e1(DAT_00667d54,s_qhull_precision_error___d_attemp_0065c640,DAT_00667dc0,
                     DAT_00667dd0,DAT_00667dd4);
        FUN_005e77f0(5,0,0);
      }
      if ((DAT_00667dc0 != 0) && (iVar2 == 0)) {
        DAT_00667dbc = 0;
        return;
      }
    }
    DAT_0066774c = 0;
    FUN_005e3290(1);
    DAT_00667dc0 = DAT_00667dc0 + 1;
    if (DAT_00667bc4 == 0) {
      uVar3 = 0xffffffff;
      pcVar4 = &DAT_006679c0;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      DAT_00667bc4 = ~uVar3 - 1;
    }
    else {
      (&DAT_006679c0)[DAT_00667bc4] = 0;
      DAT_00667bc0 = 0x50;
    }
    FUN_005e6ee0(&DAT_0065c638,&DAT_00667dc0,0);
    if ((DAT_00667dc0 == DAT_0066772c) &&
       (((DAT_006675d0 = DAT_0066775c, DAT_00667760 != -1 ||
         (_DAT_00667768 < 8.988465674311579e+307)) ||
        (DAT_00667ef0 = DAT_006675d0, DAT_00667770 != 0)))) {
      DAT_00667758 = DAT_0066775c;
      if (DAT_0066775c == 0) {
        DAT_00667758 = 3;
      }
      DAT_006675d0 = 0;
      DAT_00667ef0 = DAT_006675d0;
    }
    if ((double)CONCAT44(DAT_00667dd4,DAT_00667dd0) < 8.988465674311579e+307) {
      FUN_005f36f0();
    }
    FUN_005e0ff0();
    FUN_005edda0();
    if (((double)CONCAT44(DAT_00667dd4,DAT_00667dd0) < 8.988465674311579e+307) &&
       (DAT_00667600 == 0)) {
      FUN_005df200(DAT_00667d68,0);
    }
  } while( true );
}


