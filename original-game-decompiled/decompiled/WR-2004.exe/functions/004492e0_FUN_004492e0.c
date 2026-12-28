
/* ==== FUN_004492e0 @ 004492e0 ==== 
 * signature: undefined FUN_004492e0(void)
 * body: 004492e0-004493c1
 */

void FUN_004492e0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_10 [16];
  
  iVar1 = param_1;
  if (1 < param_2) {
    FUN_00452ad0(param_1,param_2);
    iVar3 = param_1 + 0x30;
    puVar2 = (undefined4 *)FUN_0058c510(local_10,param_1 + 8,param_1 + 8,iVar3);
    *(undefined4 *)(param_1 + 0x18) = *puVar2;
    *(undefined4 *)(param_1 + 0x1c) = puVar2[1];
    *(undefined4 *)(param_1 + 0x20) = puVar2[2];
    *(undefined4 *)(param_1 + 0x24) = puVar2[3];
    if (1 < param_2 - 1) {
      param_1 = param_2 - 2;
      do {
        puVar2 = (undefined4 *)FUN_0058c510(local_10,iVar3 + -0x28,iVar3,iVar3 + 0x28);
        *(undefined4 *)(iVar3 + 0x10) = *puVar2;
        *(undefined4 *)(iVar3 + 0x14) = puVar2[1];
        *(undefined4 *)(iVar3 + 0x18) = puVar2[2];
        param_1 = param_1 + -1;
        *(undefined4 *)(iVar3 + 0x1c) = puVar2[3];
        iVar3 = iVar3 + 0x28;
      } while (param_1 != 0);
    }
    iVar3 = iVar1 + (param_2 - 1) * 0x28;
    puVar2 = (undefined4 *)FUN_0058c510(local_10,iVar1 + -0x48 + param_2 * 0x28,iVar3 + 8,iVar3 + 8)
    ;
    *(undefined4 *)(iVar3 + 0x18) = *puVar2;
    *(undefined4 *)(iVar3 + 0x1c) = puVar2[1];
    *(undefined4 *)(iVar3 + 0x20) = puVar2[2];
    *(undefined4 *)(iVar3 + 0x24) = puVar2[3];
  }
  return;
}


