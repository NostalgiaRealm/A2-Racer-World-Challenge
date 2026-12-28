
/* ==== FUN_004dd110 @ 004dd110 ==== 
 * signature: undefined FUN_004dd110(void)
 * body: 004dd110-004dd177
 */

void FUN_004dd110(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar2 = 0;
LAB_004dd135:
      uVar4 = -(uint)bVar2 & (uint)param_1;
      if ((uVar4 != 0) && (uVar5 = 0, *(int *)(uVar4 + 0xf0) != 0)) {
        do {
          iVar1 = *(int *)(*(int *)(uVar4 + 0xe8) + uVar5 * 4);
          if (iVar1 != 0) {
            FUN_004dd110(iVar1);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(uVar4 + 0xf0));
      }
      return;
    }
    if (puVar3 == &DAT_00658890) {
      bVar2 = 1;
      goto LAB_004dd135;
    }
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}


