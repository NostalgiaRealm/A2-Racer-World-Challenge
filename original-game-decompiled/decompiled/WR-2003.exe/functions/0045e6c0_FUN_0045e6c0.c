
/* ==== FUN_0045e6c0 @ 0045e6c0 ==== 
 * signature: undefined FUN_0045e6c0(void)
 * body: 0045e6c0-0045e798
 */

int FUN_0045e6c0(ushort *param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  uint local_10;
  int local_c;
  
  iVar2 = FUN_00423d90(0x48);
  if (iVar2 != 0) {
    iVar2 = FUN_00590a00((uint)param_2,0x10,&DAT_00666e58,1);
    if (iVar2 != 0) {
      iVar4 = 0;
      local_c = 0x10;
      do {
        uVar1 = *param_1;
        uVar5 = 1;
        if (param_2 != 0) {
          iVar6 = 0;
          local_10 = (uint)param_2;
          do {
            puVar3 = (undefined1 *)FUN_00590c70(iVar6,iVar4,0);
            if ((uVar5 & uVar1) == 0) {
              puVar3[3] = 0;
              puVar3[2] = 0;
              puVar3[1] = 0;
              *puVar3 = 0;
            }
            else {
              puVar3[3] = 0xff;
              puVar3[2] = 0xff;
              puVar3[1] = 0xff;
              *puVar3 = 0xff;
            }
            uVar5 = uVar5 << 1;
            iVar6 = iVar6 + 1;
            local_10 = local_10 - 1;
          } while (local_10 != 0);
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      return iVar2;
    }
  }
  return 0;
}


