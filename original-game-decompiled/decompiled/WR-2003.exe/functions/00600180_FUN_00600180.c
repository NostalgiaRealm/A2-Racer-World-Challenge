
/* ==== FUN_00600180 @ 00600180 ==== 
 * signature: undefined FUN_00600180(void)
 * body: 00600180-00600230
 */

undefined4 *
FUN_00600180(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_6 = 0;
  DAT_006681c8 = DAT_006681c8 + 1;
  iVar2 = FUN_005dd7a0(param_2,*param_3,DAT_006677a4 + -1,0,param_4);
  puVar1 = *(undefined4 **)(param_1 + 4 + iVar2 * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      if (*param_6 == 0) {
        *param_6 = iVar2;
      }
      return (undefined4 *)0x0;
    }
    if (puVar1 == param_3) {
      *param_6 = -1;
    }
    else {
      DAT_006681d0 = DAT_006681d0 + 1;
      iVar3 = FUN_005dc1a0(*param_3,param_4,*puVar1,param_5);
      if (iVar3 != 0) {
        return puVar1;
      }
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == param_2) {
      iVar2 = 0;
    }
    puVar1 = *(undefined4 **)(param_1 + 4 + iVar2 * 4);
  } while( true );
}


