
/* ==== FUN_005c7af0 @ 005c7af0 ==== 
 * signature: undefined FUN_005c7af0(void)
 * body: 005c7af0-005c7cf4
 */

void __thiscall
FUN_005c7af0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,int param_8,uint param_9,int param_10)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (param_3 != 0) {
    if (param_8 == 0) {
      param_9 = (uint)*(ushort *)(param_6 + 10);
      param_10 = *(int *)(param_6 + 0x20);
    }
    if (8 < param_9) {
      param_9 = 8;
    }
    FUN_005c8bc0(*(undefined4 *)(param_1 + 0xc));
    cVar2 = FUN_005cc7f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         param_10 != 0,param_9,param_3);
    FUN_005c26e0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c));
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x265) == '\0')) {
      if ((param_8 != 0) || (param_8 = FUN_005c7970(param_6,param_7), param_8 != 0)) {
        param_6._0_1_ = FUN_005cd0f0();
        while( true ) {
          piVar1 = *(int **)(param_1 + 0x28);
          if (param_4 == 0) {
            (**(code **)(*piVar1 + 0x7c))(piVar1,param_2,param_8,0,param_3,0);
          }
          else {
            (**(code **)(*piVar1 + 0x80))(piVar1,param_2,param_8,0,param_3,param_4,param_5);
          }
          if ((char)param_6 == '\0') break;
          param_6._0_1_ = FUN_005cd0f0();
        }
      }
    }
    else if (((param_8 != 0) || (param_8 = FUN_005c7970(param_6,param_7), param_8 != 0)) &&
            (iVar3 = FUN_005cf100(*(undefined1 *)(*(int *)(param_1 + 0x108) + 0x30),
                                  *(undefined1 *)(param_1 + 600),param_3,param_9,param_8),
            iVar3 != 0)) {
      param_6._0_1_ = FUN_005cd0f0();
      while( true ) {
        piVar1 = *(int **)(param_1 + 0x28);
        if (param_4 == 0) {
          (**(code **)(*piVar1 + 0x7c))(piVar1,param_2,iVar3,0,param_3,0);
        }
        else {
          (**(code **)(*piVar1 + 0x80))(piVar1,param_2,iVar3,0,param_3,param_4,param_5);
        }
        if ((char)param_6 == '\0') break;
        param_6._0_1_ = FUN_005cd0f0();
      }
      iVar3 = *(int *)(param_1 + 0x104);
      *(undefined4 *)(iVar3 + 0x1f94) = 0;
      *(undefined4 *)(iVar3 + 0xd78) = 0;
      *(undefined4 *)(iVar3 + 0x1440) = 0;
      *(undefined4 *)(iVar3 + 0x1e68) = 0;
      *(undefined4 *)(iVar3 + 0x1b04) = 0;
      *(undefined1 *)(iVar3 + 0x1ed8) = 0;
      *(undefined1 *)(iVar3 + 0x1f48) = 0;
      *(undefined4 *)(iVar3 + 0xa14) = 0;
    }
  }
  return;
}


