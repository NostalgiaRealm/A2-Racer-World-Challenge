
/* ==== FUN_00569913 @ 00569913 ==== 
 * signature: undefined FUN_00569913(void)
 * body: 00569913-00569a99
 */

undefined4 FUN_00569913(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  LPCSTR lpName;
  int *piVar5;
  bool bVar6;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar1 = (char *)FUN_00569b59(param_1,0x3d);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == pcVar1) {
    return 0xffffffff;
  }
  bVar6 = pcVar1[1] == '\0';
  if (DAT_00666694 == DAT_00666698) {
    DAT_00666694 = (int *)FUN_00569af2(DAT_00666694);
  }
  if (DAT_00666694 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0066669c == (undefined4 *)0x0)) {
      if (bVar6) {
        return 0;
      }
      DAT_00666694 = _malloc(4);
      if (DAT_00666694 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_00666694 = 0;
      if (DAT_0066669c == (undefined4 *)0x0) {
        DAT_0066669c = _malloc(4);
        if (DAT_0066669c == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0066669c = 0;
      }
    }
    else {
      iVar2 = FUN_00569587();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_00666694;
  iVar2 = FUN_00569a9a(param_1,(int)pcVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar6) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = (int *)FUN_0055b36f(piVar3,iVar2 * 4 + 8);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar6) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_00569a47;
    }
    piVar5 = piVar3 + iVar2;
    FUN_0055a4c4(piVar3[iVar2]);
    for (; *piVar5 != 0; piVar5 = piVar5 + 1) {
      iVar2 = iVar2 + 1;
      *piVar5 = piVar5[1];
    }
    piVar3 = (int *)FUN_0055b36f(piVar3,iVar2 << 2);
    if (piVar3 == (int *)0x0) goto LAB_00569a47;
  }
  DAT_00666694 = piVar3;
LAB_00569a47:
  if (param_2 != 0) {
    sVar4 = _strlen(param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (LPCSTR)0x0) {
      FUN_0055bde0(lpName,param_1);
      pcVar1[(int)lpName - (int)param_1] = '\0';
      SetEnvironmentVariableA
                (lpName,(LPCSTR)(~-(uint)bVar6 & (uint)(pcVar1 + ((int)lpName - (int)param_1) + 1)))
      ;
      FUN_0055a4c4(lpName);
    }
  }
  return 0;
}


