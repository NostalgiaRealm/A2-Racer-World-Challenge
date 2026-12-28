
/* ==== FUN_004c62b0 @ 004c62b0 ==== 
 * signature: undefined FUN_004c62b0(void)
 * body: 004c62b0-004c6320
 */

void __thiscall FUN_004c62b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  FUN_005ad240(param_2);
  iVar4 = 0;
  if (*(short *)(param_1 + 0xc0) != 0) {
    param_2 = 0;
    do {
      iVar1 = *(int *)(param_2 + *(int *)(param_1 + 0xbc));
      puVar2 = (undefined4 *)FUN_005ad420(local_24,local_48);
      puVar5 = (undefined4 *)(iVar1 + 0x2c);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 0x60;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc0));
  }
  return;
}


