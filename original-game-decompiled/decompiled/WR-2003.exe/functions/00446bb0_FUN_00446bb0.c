
/* ==== FUN_00446bb0 @ 00446bb0 ==== 
 * signature: undefined FUN_00446bb0(void)
 * body: 00446bb0-00446d7b
 */

int __fastcall FUN_00446bb0(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  do {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x44);
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x40)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x40));
    }
    FUN_00445df0();
    iVar2 = FUN_004467c0();
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      iVar2 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar2) {
        iVar2 = iVar2 + -1;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4 + iVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x80) + 4 + iVar2 * 4);
      }
      iVar2 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar2) {
        fVar1 = 0.0;
        iVar5 = *(int *)(param_1 + 0x94);
        if (-1 < iVar5 + -1) {
          pfVar3 = (float *)(*(int *)(param_1 + 0x8c) + (iVar5 + -1) * 4);
          do {
            iVar5 = iVar5 + -1;
            fVar1 = *(float *)(((*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x90) * iVar2 * 4) -
                               *(int *)(param_1 + 0x8c)) + (int)pfVar3) * *pfVar3 + fVar1;
            pfVar3 = pfVar3 + -1;
          } while (iVar5 != 0);
        }
        iVar2 = iVar2 + -1;
        *(float *)(*(int *)(param_1 + 0x88) + 4 + iVar2 * 4) = fVar1;
      }
      FUN_00447d30();
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          *(undefined4 *)
           (*(int *)(param_1 + 0x2c) + *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x84) + iVar2 * 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x44));
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x68) = 2;
      FUN_00446830();
      FUN_00445df0();
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x44);
      *(uint *)(param_1 + 0xa0) = *(int *)(param_1 + 0x44) + 3U & 0xfffffffc;
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4);
          *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar2 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
          iVar4 = 0;
          if (0 < *(int *)(param_1 + 0x44)) {
            do {
              *(undefined4 *)
               (*(int *)(param_1 + 0xa4) + (iVar2 * *(int *)(param_1 + 0xa0) + iVar4) * 4) =
                   *(undefined4 *)
                    (*(int *)(param_1 + 0x10) +
                    (*(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4) +
                    *(int *)(param_1 + 0x40) * iVar5) * 4);
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(param_1 + 0x44));
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x44));
      }
      FUN_00445330();
      iVar2 = FUN_00445570();
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          *(undefined4 *)
           (*(int *)(param_1 + 0x2c) + *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0xac) + iVar2 * 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x44));
      }
    }
    FUN_004468c0();
    iVar2 = FUN_00446d80();
    if (iVar2 < 1) {
      return 1;
    }
  } while( true );
}


