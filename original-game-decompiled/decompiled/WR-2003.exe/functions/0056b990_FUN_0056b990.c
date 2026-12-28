
/* ==== FUN_0056b990 @ 0056b990 ==== 
 * signature: undefined FUN_0056b990(void)
 * body: 0056b990-0056ba9b
 */

undefined1 * __thiscall FUN_0056b990(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int *local_d0;
  int local_c8 [50];
  
  if ((param_2 != (undefined1 *)0x0) && (0 < param_3)) {
    iVar6 = 0;
    *param_2 = 0;
    if (param_1 != 0) {
      piVar2 = local_c8;
      do {
        if (0x31 < iVar6) break;
        *piVar2 = param_1;
        param_1 = *(int *)(param_1 + 0x18);
        iVar6 = iVar6 + 1;
        piVar2 = piVar2 + 1;
      } while (param_1 != 0);
    }
    iVar5 = 0;
    iVar6 = iVar6 + -1;
    if (-1 < iVar6) {
      local_d0 = local_c8 + iVar6;
      do {
        pcVar7 = *(char **)(*local_d0 + 8);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "(null)";
        }
        uVar3 = 0xffffffff;
        pcVar8 = pcVar7;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        if (param_3 < (int)((uint)(0 < iVar6) + (uVar3 - 1) + 1 + iVar5)) {
          return param_2;
        }
        pcVar8 = param_2 + iVar5;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar5 = iVar5 + (uVar3 - 1);
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        if (0 < iVar6 != 0) {
          *(undefined2 *)(param_2 + iVar5) = DAT_00652080;
          iVar5 = iVar5 + 1;
        }
        iVar6 = iVar6 + -1;
        local_d0 = local_d0 + -1;
        if (iVar6 < 0) {
          return param_2;
        }
      } while( true );
    }
  }
  return param_2;
}


