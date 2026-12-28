
/* ==== FUN_0041dec0 @ 0041dec0 ==== 
 * signature: undefined FUN_0041dec0(void)
 * body: 0041dec0-0041dfba
 */

void __thiscall FUN_0041dec0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_2 == 0) ||
     ((((uVar1 = *(uint *)(**(int **)(param_1 + 0x18) + 0x48), (uVar1 & 1) == 0 ||
        (*(int *)(param_2 + 0x1c) == 0)) &&
       (((uVar1 & 2) == 0 || ((*(byte *)(param_2 + 0x78) & 0x10) != 0)))) &&
      (((uVar1 & 4) == 0 || ((*(byte *)(param_2 + 0x78) & 0x10) == 0)))))) {
    if (*(int *)(param_2 + 4) == 2) {
      iVar4 = *(int *)(param_1 + 0x14);
      piVar2 = *(int **)(param_2 + 0x80);
joined_r0x0041df47:
      iVar4 = iVar4 + -1;
      if (-1 < iVar4) {
        iVar5 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            if (*(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) != 0) {
              FUN_0041dbc0(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4),
                           *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar5 * 4));
              iVar3 = FUN_0041d5d0(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5 * 4));
              if (iVar3 == 1) goto joined_r0x0041df47;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(param_1 + 0x14));
        }
        (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4),param_2)
        ;
        goto joined_r0x0041df47;
      }
    }
    else if ((*(int *)(param_2 + 4) == 3) && (iVar4 = *(int *)(param_1 + 0x14) + -1, -1 < iVar4)) {
      do {
        FUN_0041dc90(param_2);
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      return;
    }
  }
  return;
}


