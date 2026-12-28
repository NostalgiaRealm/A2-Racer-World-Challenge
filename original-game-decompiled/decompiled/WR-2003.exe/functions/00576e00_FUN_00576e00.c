
/* ==== FUN_00576e00 @ 00576e00 ==== 
 * signature: undefined FUN_00576e00(void)
 * body: 00576e00-00576ea2
 */

void FUN_00576e00(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    if (param_3 == 0) {
      *(ushort *)(param_1 + 0x35) =
           *(ushort *)(param_1 + 0x35) & ~(ushort)(1 << ((byte)param_2 & 0x1f));
    }
    else {
      *(ushort *)(param_1 + 0x35) =
           *(ushort *)(param_1 + 0x35) | (ushort)(1 << ((byte)param_2 & 0x1f));
    }
    if (param_4 != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
      if (puVar2 != (undefined4 *)0x0) {
        while (puVar2 != &DAT_00666f00) {
          puVar2 = (undefined4 *)puVar2[1];
          if (puVar2 == (undefined4 *)0x0) {
            return;
          }
        }
        iVar3 = 0;
        if (0 < param_1[0x3c]) {
          do {
            iVar1 = *(int *)(param_1[0x3a] + iVar3 * 4);
            if (iVar1 != 0) {
              FUN_00576e00(iVar1,param_2,param_3,param_4);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_1[0x3c]);
        }
      }
    }
  }
  return;
}


