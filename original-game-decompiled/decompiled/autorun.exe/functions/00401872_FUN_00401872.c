
/* ==== FUN_00401872 @ 00401872 ==== 
 * signature: undefined __register FUN_00401872(LPVOID param_1, int param_2, int * param_3)
 * body: 00401872-00401873
 */

void FUN_00401872(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0044a464;
LAB_0040189a:
  do {
    for (; ((int **)piVar1 != &DAT_0044a464 && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_00401947;
      FUN_004015a0((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&pvStack_20);
      if (pvStack_20 != (LPVOID)0x0) {
        FUN_00401438((int *)&DAT_0044a464,(int *)&pvStack_20,aiStack_18);
        piVar1 = DAT_0044a464;
        if (aiStack_18[0] == 0) {
          FUN_00401618(pvStack_20,iStack_1c,aiStack_18);
          *param_3 = 0;
          return;
        }
        goto LAB_0040189a;
      }
    }
    FUN_004015a0(param_1,uVar2,(int *)&pvStack_20);
    if (pvStack_20 == (LPVOID)0x0) {
LAB_00401947:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004016d0((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_00401420(piVar1);
      return;
    }
    FUN_00401438((int *)&DAT_0044a464,(int *)&pvStack_20,aiStack_18);
    piVar1 = DAT_0044a464;
    if (aiStack_18[0] == 0) {
      FUN_00401618(pvStack_20,iStack_1c,aiStack_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}


