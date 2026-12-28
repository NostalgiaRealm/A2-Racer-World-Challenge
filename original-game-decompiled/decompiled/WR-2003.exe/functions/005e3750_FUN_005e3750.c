
/* ==== FUN_005e3750 @ 005e3750 ==== 
 * signature: undefined FUN_005e3750(void)
 * body: 005e3750-005e5a4a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e3750(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  float10 fVar9;
  char *local_21c;
  char *local_218;
  int local_214;
  double local_210;
  int local_208;
  int local_204;
  char *local_200;
  char local_1fc [504];
  
  local_21c = param_1;
  local_204 = 0;
  if (param_1 != &DAT_006677c0) {
    DAT_006677c0 = 0;
    _strncat(&DAT_006677c0,param_1,0x100);
  }
  cVar1 = *local_21c;
  while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))) {
    local_21c = local_21c + 1;
    cVar1 = *local_21c;
  }
  cVar1 = *local_21c;
  if (cVar1 != '\0') {
    do {
      while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 != 0))) {
        local_21c = local_21c + 1;
        cVar1 = *local_21c;
      }
      if (*local_21c == '-') {
        local_21c = local_21c + 1;
      }
      if (*local_21c == '\0') break;
      local_200 = local_21c;
      pcVar7 = local_21c + 1;
      switch(*local_21c) {
      case 'A':
        local_21c = pcVar7;
        iVar3 = FUN_0055a183((int)*pcVar7);
        pcVar7 = local_21c;
        if (((iVar3 == 0) && (*local_21c != '.')) && (*local_21c != '-')) {
          FUN_005592e1(DAT_00667d54,s_qhull_warning__no_maximum_cosine_00659568);
        }
        else if (*local_21c == '-') {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_00667598 = (double)-fVar9;
          FUN_005e6ee0(s_Angle_premerge__00659558,0,&DAT_00667598);
          DAT_00667640 = 1;
          DAT_00667600 = 1;
        }
        else {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_006675a0 = (double)fVar9;
          FUN_005e6ee0(s_Angle_postmerge_00659548,0,&DAT_006675a0);
          DAT_0066763c = 1;
          DAT_00667600 = 1;
        }
        break;
      default:
        cVar1 = *local_21c;
        local_21c = pcVar7;
        FUN_00424060(s_qhull_warning__unknown_flag__c___006584d0,(int)cVar1,(int)cVar1);
        break;
      case 'C':
        local_21c = pcVar7;
        iVar3 = FUN_0055a183((int)*pcVar7);
        pcVar7 = local_21c;
        if (((iVar3 == 0) && (*local_21c != '.')) && (*local_21c != '-')) {
          FUN_005592e1(DAT_00667d54,s_qhull_warning__no_centrum_radius_00659504);
        }
        else if (*local_21c == '-') {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_00667608 = (double)-fVar9;
          FUN_005e6ee0(s_Centrum_premerge__006594f0,0,&DAT_00667608);
          DAT_00667640 = 1;
          DAT_00667600 = 1;
        }
        else {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_00667610 = (double)fVar9;
          FUN_005e6ee0(s_Centrum_postmerge_006594dc,0,&DAT_00667610);
          DAT_0066763c = 1;
          DAT_00667600 = 1;
        }
        break;
      case 'E':
        if (*pcVar7 == '-') {
          local_21c = pcVar7;
          FUN_005592e1(DAT_00667d54,s_qhull_warning__negative_maximum_r_00659490);
        }
        else {
          local_21c = pcVar7;
          iVar3 = FUN_0055a183((int)*pcVar7);
          pcVar7 = local_21c;
          if (iVar3 == 0) {
            FUN_005592e1(DAT_00667d54,s_qhull_warning__no_maximum_roundo_00659448);
          }
          else {
            fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
            if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
              local_21c = local_21c + -1;
            }
            _DAT_00667bf8 = (double)fVar9;
            FUN_005e6ee0(s_Distance_roundoff_00659434,0,&DAT_00667bf8);
            DAT_0066773c = 1;
          }
        }
        break;
      case 'F':
        cVar1 = *pcVar7;
        while ((local_21c = pcVar7, cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))
              ) {
          pcVar7 = local_21c + 1;
          switch(*local_21c) {
          case 'A':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FArea_total_0065920c,0,0);
            DAT_0066779c = 1;
            break;
          default:
            FUN_00424060(s_qhull_warning__unknown__F__outpu_006590dc,(int)*local_21c);
            local_21c = local_21c + 1;
            cVar1 = *local_21c;
            while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))) {
              local_21c = local_21c + 1;
              cVar1 = *local_21c;
            }
            break;
          case 'C':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FCentrums_006591f4,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 4) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 4;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'D':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FD_cdd_out_006591dc,0,0);
            DAT_00667590 = 1;
            break;
          case 'F':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FFacets_xridge_006591cc,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 6) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 6;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'I':
            local_21c = pcVar7;
            FUN_005e6ee0(&DAT_006591bc,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 8) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 8;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'N':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FNeighbors_vertex_00659194,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x1a) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x1a;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'O':
            if (DAT_00667664 == 0) {
              DAT_00667664 = 1;
              local_21c = pcVar7;
            }
            else {
              local_21c = pcVar7;
              FUN_005e6ee0(s_FOptions_00659180,0,0);
              iVar3 = 0;
              piVar4 = &DAT_00667670;
              do {
                if (*piVar4 == 0x11) break;
                if (*piVar4 == 0) {
                  (&DAT_00667670)[iVar3] = 0x11;
                  break;
                }
                piVar4 = piVar4 + 1;
                iVar3 = iVar3 + 1;
              } while ((int)piVar4 < 0x6676e0);
            }
            break;
          case 'P':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FPoint_nearest_0065915c,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x13) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x13;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'Q':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FQhull_00659154,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x15) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x15;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'S':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FSize_00659140,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x16) {
LAB_005e449e:
                DAT_0066779c = 1;
                goto LAB_005e45ee;
              }
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x16;
                goto LAB_005e449e;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            DAT_0066779c = 1;
            break;
          case 'V':
            local_21c = pcVar7;
            FUN_005e6ee0(s_FVertex_average_00659124,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 2) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 2;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'a':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Farea_00659218,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 1) {
LAB_005e401e:
                DAT_0066779c = 1;
                goto LAB_005e45ee;
              }
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 1;
                goto LAB_005e401e;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            DAT_0066779c = 1;
            break;
          case 'c':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fcoplanars_00659200,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 3) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 3;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'd':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fd_cdd_in_006591e8,0,0);
            _DAT_0066758c = 1;
            break;
          case 'i':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Finner_006591c4,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 9) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 9;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'm':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fmerges_006591b4,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0xf) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0xf;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'n':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fneighbors_006591a8,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 10) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 10;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'o':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fouter_0065918c,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0xc) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0xc;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'p':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fpoint_intersect_0065916c,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x12) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x12;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 's':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fsummary_00659148,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x17) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x17;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 't':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Ftriangles_00659134,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x18) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x18;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'v':
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              local_21c = pcVar7;
              if (*piVar4 == 0x19) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x19;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
            break;
          case 'x':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Fxtremes_00659118,0,0);
            iVar3 = 0;
            piVar4 = &DAT_00667670;
            do {
              if (*piVar4 == 0x1b) break;
              if (*piVar4 == 0) {
                (&DAT_00667670)[iVar3] = 0x1b;
                break;
              }
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + 1;
            } while ((int)piVar4 < 0x6676e0);
          }
LAB_005e45ee:
          cVar1 = *local_21c;
          pcVar7 = local_21c;
        }
        break;
      case 'G':
        local_204 = 1;
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 7) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 7;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        cVar1 = *pcVar7;
        while ((local_21c = pcVar7, cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))
              ) {
          pcVar7 = local_21c + 1;
          switch(*local_21c) {
          case 'D':
            local_21c = pcVar7;
            iVar3 = FUN_0055a183((int)*pcVar7);
            if (iVar3 == 0) {
              FUN_00424060(s_qhull_input_error__missing_dimen_00659034);
            }
            else {
              if (-1 < DAT_006675b0) {
                FUN_00424060(s_qhull_warning__can_only_drop_one_00658fec,DAT_006675b0);
              }
              pcVar7 = local_21c;
              DAT_006675b0 = FUN_00567839(local_21c,&local_21c,10);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              FUN_005e6ee0(s_GDrop_dim_00658fe0,&DAT_006675b0,0);
            }
            break;
          default:
            FUN_00424060(s_qhull_warning__unknown__G__print_00658fa4,(int)*local_21c);
            local_21c = local_21c + 1;
            cVar1 = *local_21c;
            while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))) {
              local_21c = local_21c + 1;
              cVar1 = *local_21c;
            }
            break;
          case 'a':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gall_points_006590d0,0,0);
            DAT_00667650 = 1;
            break;
          case 'c':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gcentrums_006590c4,0,0);
            DAT_00667644 = 1;
            break;
          case 'h':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gintersections_006590b4,0,0);
            DAT_006675ac = 1;
            break;
          case 'i':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Ginner_006590ac,0,0);
            DAT_00667658 = 1;
            break;
          case 'n':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gno_planes_006590a0,0,0);
            DAT_00667660 = 1;
            break;
          case 'o':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gouter_00659098,0,0);
            DAT_00667668 = 1;
            break;
          case 'p':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gpoints_00659090,0,0);
            DAT_00667648 = 1;
            break;
          case 'r':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gridges_00659088,0,0);
            DAT_006676e0 = 1;
            break;
          case 't':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gtransparent_00659078,0,0);
            DAT_006676f0 = 1;
            break;
          case 'v':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Gvertices_0065906c,0,0);
            DAT_006676e4 = 1;
          }
          cVar1 = *local_21c;
          pcVar7 = local_21c;
        }
        break;
      case 'H':
        DAT_006675cc = 1;
        local_21c = pcVar7;
        FUN_0061331f(pcVar7,&local_218);
        if ((pcVar7 < local_218) && (local_218[-1] == ' ')) {
          local_218 = local_218 + -1;
        }
        if (local_21c < local_218) {
          do {
            if ((*local_218 != '\0') && (iVar3 = FUN_0055a1ab((int)*local_218), iVar3 == 0)) {
              if (*local_218 == ',') {
                local_218 = local_218 + 1;
              }
              else {
                FUN_00424060(s_qhull_warning__origin_for_Halfsp_006593e8);
              }
            }
            pcVar6 = local_218;
            local_21c = local_218;
            FUN_0061331f(local_218,&local_218);
            if ((pcVar6 < local_218) && (local_218[-1] == ' ')) {
              local_218 = local_218 + -1;
            }
          } while (local_21c < local_218);
        }
        if (pcVar7 < local_218) {
          DAT_00667794 = (char *)FUN_00423da0(local_218 + (1 - (int)pcVar7),1);
          if (DAT_00667794 == (char *)0x0) {
            FUN_005592e1(DAT_00667d54,s_qhull_error__insufficient_memory_006593b8);
            FUN_005e77f0(4,0,0);
          }
          _strncpy(DAT_00667794,pcVar7,(int)local_218 - (int)pcVar7);
          FUN_005e6ee0(s_Halfspace_about_006593a8,0,0);
          FUN_005e6ee0(DAT_00667794,0,0);
        }
        else {
          FUN_005e6ee0(s_Halfspace_0065939c,0,0);
        }
        break;
      case 'P':
        cVar1 = *pcVar7;
        while ((local_21c = pcVar7, cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))
              ) {
          pcVar7 = local_21c + 1;
          switch(*local_21c) {
          case 'A':
            local_21c = pcVar7;
            iVar3 = FUN_0055a183((int)*pcVar7);
            pcVar7 = local_21c;
            if (iVar3 == 0) {
              FUN_00424060(s_qhull_input_error__missing_facet_00658ee4);
            }
            else {
              DAT_006675d4 = FUN_00567839(local_21c,&local_21c,10);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              FUN_005e6ee0(s_PArea_keep_00658ed8,&DAT_006675d4,0);
              DAT_0066779c = 1;
            }
            break;
          default:
            FUN_00424060(s_qhull_warning__unknown__P__print_00658e08,(int)*local_21c);
            local_21c = local_21c + 1;
            cVar1 = *local_21c;
            while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))) {
              local_21c = local_21c + 1;
              cVar1 = *local_21c;
            }
            break;
          case 'D':
          case 'd':
            cVar1 = *local_21c;
            local_21c = pcVar7;
            local_214 = FUN_00567839(pcVar7,&local_21c,10);
            if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
              local_21c = local_21c + -1;
            }
            local_210 = 0.0;
            if (*local_21c == ':') {
              pcVar7 = local_21c + 1;
              local_21c = pcVar7;
              fVar9 = (float10)FUN_0061331f(pcVar7,&local_21c);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              local_210 = (double)fVar9;
            }
            if (cVar1 == 'd') {
              FUN_005e6ee0(s_Pdrop_facets_dim_less_00658f8c,&local_214,&local_210);
            }
            else {
              FUN_005e6ee0(s_PDrop_facets_dim_more_00658f74,&local_214,&local_210);
            }
            break;
          case 'F':
            local_21c = pcVar7;
            iVar3 = FUN_0055a183((int)*pcVar7);
            pcVar7 = local_21c;
            if (iVar3 == 0) {
              FUN_00424060(s_qhull_input_error__missing_facet_00658ea0);
            }
            else {
              fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              _DAT_006675e8 = (double)fVar9;
              FUN_005e6ee0(s_PFacet_area_keep_00658e8c,0,&DAT_006675e8);
              DAT_0066779c = 1;
            }
            break;
          case 'G':
            local_21c = pcVar7;
            FUN_005e6ee0(s_PGood_facet_neighbors_00658f4c,0,0);
            DAT_0066765c = 1;
            break;
          case 'M':
            local_21c = pcVar7;
            iVar3 = FUN_0055a183((int)*pcVar7);
            pcVar7 = local_21c;
            if (iVar3 == 0) {
              FUN_00424060(s_qhull_input_error__missing_merge_00658e50);
            }
            else {
              DAT_006675e0 = FUN_00567839(local_21c,&local_21c,10);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              FUN_005e6ee0(s_PMerge_keep_00658e44,&DAT_006675e0,0);
            }
            break;
          case 'g':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Pgood_facets_00658f64,0,0);
            DAT_00667654 = 1;
            break;
          case 'o':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Poutput_forced_00658f3c,0,0);
            DAT_006675b4 = 1;
            break;
          case 'p':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Pprecision_ignore_00658f28,0,0);
            DAT_0066766c = 0;
          }
          cVar1 = *local_21c;
          pcVar7 = local_21c;
        }
        break;
      case 'Q':
        cVar1 = *pcVar7;
        iVar3 = -1;
        while ((local_21c = pcVar7, cVar1 != '\0' && (iVar5 = FUN_0055a1ab((int)cVar1), iVar5 == 0))
              ) {
          pcVar7 = local_21c + 1;
          switch(*local_21c) {
          case '0':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q0_no_premerge_00658cb0,0,0);
            DAT_0066762c = 1;
            break;
          case '1':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q1_no_angle_sort_00658c9c,0,0);
            DAT_0066756c = 0;
            goto LAB_005e5011;
          case '2':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q2_no_merge_independent_00658c84,0,0);
            DAT_006675fc = 0;
            goto LAB_005e5011;
          case '3':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q3_no_merge_vertices_00658c6c,0,0);
            DAT_00667618 = 0;
LAB_005e5011:
            iVar5 = FUN_0055a183((int)*local_21c);
            if (iVar5 != 0) {
              cVar1 = *local_21c;
              local_21c = local_21c + 1;
              FUN_00424060(s_qhull_warning__can_not_follow__1_00658c1c,(int)cVar1);
            }
            break;
          case '4':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q4_avoid_old_into_DM_New_00658c00,0,0);
            DAT_00667584 = 1;
            break;
          case '5':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q5_no_check_outer_00658bec,0,0);
            DAT_00667740 = 1;
            break;
          case '6':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q6_no_concave_merge_00658bd8,0,0);
            DAT_00667744 = 1;
            break;
          case '7':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q7_no_breadth_first_00658bc4,0,0);
            DAT_0066777c = 1;
            break;
          case '8':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q8_no_near_inside_00658bb0,0,0);
            DAT_00667628 = 1;
            break;
          case '9':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Q9_pick_furthest_00658b9c,0,0);
            DAT_00667638 = 1;
            break;
          default:
            FUN_00424060(s_qhull_warning__unknown__Q__qhull_00658984,(int)*local_21c);
            local_21c = local_21c + 1;
            cVar1 = *local_21c;
            while ((cVar1 != '\0' && (iVar5 = FUN_0055a1ab((int)cVar1), iVar5 == 0))) {
              local_21c = local_21c + 1;
              cVar1 = *local_21c;
            }
            break;
          case 'B':
          case 'b':
            cVar1 = *local_21c;
            if (cVar1 == 'b') {
              if (*pcVar7 == 'B') {
                local_21c = local_21c + 2;
                local_210 = 0.5;
                DAT_00667734 = 1;
                FUN_005e6ee0(s_QbBound_unit_box_00658df4,0,&local_210);
              }
              else {
                if (*pcVar7 != 'b') goto LAB_005e4c33;
                local_21c = local_21c + 2;
                DAT_00667738 = 1;
                FUN_005e6ee0(s_Qbbound_last_00658de4,0,0);
              }
            }
            else {
LAB_005e4c33:
              local_21c = pcVar7;
              local_208 = FUN_00567839(pcVar7,&local_21c,10);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              local_210 = 0.0;
              if (*local_21c == ':') {
                pcVar7 = local_21c + 1;
                local_21c = pcVar7;
                fVar9 = (float10)FUN_0061331f(pcVar7,&local_21c);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                local_210 = (double)fVar9;
                if (fVar9 == (float10)0.0) {
                  cVar2 = *local_21c;
                  local_218 = local_21c;
                  while ((cVar2 != '\0' && (iVar5 = FUN_0055a1ab((int)*local_218), iVar5 == 0))) {
                    cVar2 = *local_218;
                    local_218 = local_218 + 1;
                    iVar5 = FUN_005594b1((int)cVar2);
                    pcVar7 = local_218;
                    if (iVar5 == 0x42) {
                      iVar5 = FUN_00567839(local_218,&local_218,10);
                      if ((pcVar7 < local_218) && (local_218[-1] == ' ')) {
                        local_218 = local_218 + -1;
                      }
                      if ((local_208 == iVar5) &&
                         (cVar2 = *local_218, pcVar7 = local_218 + 1, local_218 = pcVar7,
                         cVar2 == ':')) {
                        fVar9 = (float10)FUN_0061331f(pcVar7,&local_218);
                        if ((pcVar7 < local_218) && (local_218[-1] == ' ')) {
                          local_218 = local_218 + -1;
                        }
                        if (fVar9 == (float10)0.0) {
                          DAT_006676f8 = DAT_006676f8 + 1;
                          if (1 < DAT_006675d0) {
                            FUN_005592e1(DAT_00667d54,s_qh_initflags__project_dimension___00658dc0,
                                         local_208);
                          }
                          FUN_005e6ee0(s_Qb_project_dim_00658db0,&local_208,0);
                          iVar3 = local_208;
                          goto LAB_005e53b1;
                        }
                      }
                    }
                    cVar2 = *local_218;
                  }
                }
              }
              if ((iVar3 == local_208) && (local_210 == 0.0)) {
                iVar3 = -1;
              }
              else {
                DAT_00667734 = 1;
                if (cVar1 == 'b') {
                  if (local_210 == 0.0) {
                    local_210 = -0.5;
                  }
                  FUN_005e6ee0(s_Qbound_dim_low_00658da0,&local_208,&local_210);
                }
                else {
                  if (local_210 == 0.0) {
                    local_210 = 0.5;
                  }
                  FUN_005e6ee0(s_QBound_dim_high_00658d90,&local_208,&local_210);
                }
              }
            }
            break;
          case 'G':
            local_21c = pcVar7;
            local_214 = FUN_00567839(pcVar7,&local_218,10);
            if ((pcVar7 < local_218) && (local_218[-1] == ' ')) {
              local_218 = local_218 + -1;
            }
            if (DAT_006675b8 == 0) {
              if (local_21c == local_218) {
                FUN_00424060(s_qhull_warning__missing_good_poin_00658b10);
                local_21c = local_218;
              }
              else {
                if ((local_214 < 0) || (*local_21c == '-')) {
                  DAT_006675b8 = local_214 + -1;
                  pcVar7 = s_QGood_if_dont_see_point_00658ae4;
                }
                else {
                  DAT_006675b8 = local_214 + 1;
                  pcVar7 = s_QGood_if_see_point_00658afc;
                }
                FUN_005e6ee0(pcVar7,&local_214,0);
                local_21c = local_218;
              }
            }
            else {
              FUN_00424060(s_qhull_warning__good_point_alread_00658b54);
              local_21c = local_218;
            }
            break;
          case 'J':
            local_21c = pcVar7;
            iVar5 = FUN_0055a183((int)*pcVar7);
            pcVar7 = local_21c;
            if ((iVar5 == 0) && (*local_21c != '-')) {
              _DAT_00667dd0 = 0.0;
            }
            else {
              fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              _DAT_00667dd0 = (double)fVar9;
              FUN_005e6ee0(s_QJoggle_00658adc,0,&DAT_00667dd0);
            }
            break;
          case 'R':
            local_21c = pcVar7;
            iVar5 = FUN_0055a183((int)*pcVar7);
            pcVar7 = local_21c;
            if ((iVar5 == 0) && (*local_21c != '-')) {
              FUN_00424060(s_qhull_warning__missing_random_se_00658a9c);
            }
            else {
              DAT_00667730 = FUN_00567839(local_21c,&local_21c,10);
              if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                local_21c = local_21c + -1;
              }
              local_214 = DAT_00667730;
              if (DAT_00667730 < 1) {
                if (DAT_00667730 < -1) {
                  FUN_005e6ee0(s_QRandom_seed_00658a80,&local_214,0);
                }
              }
              else {
                FUN_005e6ee0(s_QRotate_id_00658a90,&local_214,0);
              }
            }
            break;
          case 'V':
            local_21c = pcVar7;
            local_214 = FUN_00567839(pcVar7,&local_218,10);
            if ((pcVar7 < local_218) && (local_218[-1] == ' ')) {
              local_218 = local_218 + -1;
            }
            if (DAT_006675c4 == 0) {
              if (local_21c == local_218) {
                FUN_00424060(s_qhull_warning__no_good_point_id_g_006589f4);
                local_21c = local_218;
              }
              else if (local_214 < 0) {
                DAT_006675c4 = local_214 + -1;
                FUN_005e6ee0(s_QV_good_facets_not_point_006589d8,&local_214,0);
                local_21c = local_218;
              }
              else {
                FUN_005e6ee0(s_QV_good_facets_point_006589c0,&local_214,0);
                DAT_006675c4 = local_214 + 1;
                local_21c = local_218;
              }
            }
            else {
              FUN_00424060(s_qhull_warning__good_vertex_alrea_00658a38);
              local_21c = local_218;
            }
            break;
          case 'c':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qcoplanar_keep_00658d80,0,0);
            DAT_006675d8 = 1;
            break;
          case 'f':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qfurthest_outside_00658d6c,0,0);
            DAT_00667588 = 1;
            break;
          case 'g':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qgood_facets_only_00658d58,0,0);
            DAT_00667630 = 1;
            break;
          case 'i':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qinterior_keep_00658d48,0,0);
            DAT_006675dc = 1;
            break;
          case 'm':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qmax_outside_only_00658d34,0,0);
            DAT_00667634 = 1;
            break;
          case 'r':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qrandom_outside_00658d24,0,0);
            DAT_00667720 = 1;
            break;
          case 's':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qsearch_initial_simplex_00658d0c,0,0);
            DAT_00667568 = 1;
            break;
          case 'u':
            local_21c = pcVar7;
            FUN_005e6ee0(s_QupperDelaunay_00658cfc,0,0);
            DAT_00667774 = 1;
            break;
          case 'v':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qvertex_neighbors_convex_00658ce0,0,0);
            DAT_00667754 = 1;
            break;
          case 'x':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qxact_merge_00658cd4,0,0);
            DAT_006675f8 = 1;
            DAT_00667600 = 1;
            break;
          case 'z':
            local_21c = pcVar7;
            FUN_005e6ee0(s_Qz_infinity_point_00658cc0,0,0);
            DAT_00667580 = 1;
          }
LAB_005e53b1:
          cVar1 = *local_21c;
          pcVar7 = local_21c;
        }
        break;
      case 'R':
        local_21c = pcVar7;
        iVar3 = FUN_0055a183((int)*pcVar7);
        pcVar7 = local_21c;
        if (iVar3 == 0) {
          FUN_005592e1(DAT_00667d54,s_qhull_warning__missing_random_pe_00659354);
        }
        else {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_00667708 = (double)fVar9;
          FUN_005e6ee0(s_Random_perturb_00659344,0,&DAT_00667708);
          DAT_00667700 = 1;
        }
        break;
      case 'T':
        cVar1 = *pcVar7;
        while ((local_21c = pcVar7, cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))
              ) {
          iVar3 = FUN_0055a183((int)*local_21c);
          pcVar7 = local_21c;
          if ((iVar3 == 0) && (*local_21c != '-')) {
            pcVar7 = local_21c + 1;
            switch(*local_21c) {
            case 'C':
              local_21c = pcVar7;
              iVar3 = FUN_0055a183((int)*pcVar7);
              pcVar7 = local_21c;
              if (iVar3 == 0) {
                FUN_00424060(s_qhull_warning__missing_point_id_f_006588bc);
              }
              else {
                local_214 = FUN_00567839(local_21c,&local_21c,10);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                FUN_005e6ee0(s_TCone_stop_006588b0,&local_214,0);
                DAT_0066774c = local_214 + 1;
              }
              break;
            default:
              FUN_00424060(s_qhull_warning__unknown__T__trace_006584f8,(int)*local_21c);
              local_21c = local_21c + 1;
              cVar1 = *local_21c;
              while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))) {
                local_21c = local_21c + 1;
                cVar1 = *local_21c;
              }
              break;
            case 'F':
              local_21c = pcVar7;
              iVar3 = FUN_0055a183((int)*pcVar7);
              pcVar7 = local_21c;
              if (iVar3 == 0) {
                FUN_00424060(s_qhull_warning__missing_frequency_00658864);
              }
              else {
                DAT_00667724 = FUN_00567839(local_21c,&local_21c,10);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                FUN_005e6ee0(s_TFacet_log_00658858,&DAT_00667724,0);
                DAT_00667728 = DAT_00667724 / 2;
              }
              break;
            case 'M':
              local_21c = pcVar7;
              iVar3 = FUN_0055a183((int)*pcVar7);
              pcVar7 = local_21c;
              if (iVar3 == 0) {
                FUN_00424060(s_qhull_warning__missing_merge_id_f_00658658);
              }
              else {
                DAT_00667770 = FUN_00567839(local_21c,&local_21c,10);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                FUN_005e6ee0(s_Trace_merge_0065864c,&DAT_00667770,0);
              }
              break;
            case 'O':
              if (((*pcVar7 == ' ') && (pcVar6 = local_21c + 2, *pcVar6 != '\"')) &&
                 (local_21c = pcVar7, iVar3 = FUN_0055a1ab((int)*pcVar6), pcVar7 = local_21c,
                 iVar3 == 0)) {
                pcVar6 = local_21c + 1;
                bVar8 = *pcVar6 == '\'';
                pcVar7 = local_1fc;
                if (bVar8) {
                  pcVar6 = local_21c + 2;
                }
                cVar1 = *pcVar6;
                local_21c = pcVar6;
                while (cVar1 != '\0') {
                  if (0x1f1 < (int)pcVar7 - (int)local_1fc) {
                    FUN_00424060(s_qhull_error__filename_for__TO__t_0065882c);
                    FUN_005e77f0(1,0,0);
                  }
                  if (bVar8) {
                    if (*local_21c == '\'') {
                      local_21c = local_21c + 1;
                      bVar8 = false;
                      break;
                    }
                  }
                  else {
                    iVar3 = FUN_0055a1ab((int)*local_21c);
                    if (iVar3 != 0) break;
                  }
                  *pcVar7 = *local_21c;
                  pcVar7 = pcVar7 + 1;
                  local_21c = local_21c + 1;
                  cVar1 = *local_21c;
                }
                *pcVar7 = '\0';
                if (bVar8) {
                  FUN_00424060(s_qhull_error__missing_end_quote_f_006587e4);
                }
                else {
                  iVar3 = FUN_006132eb(local_1fc,&DAT_006401e8,0);
                  if (iVar3 == 0) {
                    FUN_00424060(s_qhull_error__could_not_open_file_006587bc,local_1fc);
                    FUN_005e77f0(1,0,0);
                  }
                  else {
                    FUN_005e6ee0(s_TOutput_file_006587ac,0,0);
                    FUN_005e6ee0(local_1fc,0,0);
                  }
                }
              }
              else {
                local_21c = pcVar7 + 1;
                FUN_00424060(s_qhull_warning__option__TO__misty_006586ec);
              }
              break;
            case 'P':
              local_21c = pcVar7;
              iVar3 = FUN_0055a183((int)*pcVar7);
              pcVar7 = local_21c;
              if (iVar3 == 0) {
                FUN_00424060(s_qhull_warning__missing_point_id_f_006586a8);
              }
              else {
                DAT_00667760 = FUN_00567839(local_21c,&local_21c,10);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                FUN_005e6ee0(s_Trace_point_0065869c,&DAT_00667760,0);
              }
              break;
            case 'R':
              local_21c = pcVar7;
              iVar3 = FUN_0055a183((int)*pcVar7);
              pcVar7 = local_21c;
              if (iVar3 == 0) {
                FUN_00424060(s_qhull_warning__missing_rerun_cou_00658604);
              }
              else {
                DAT_0066772c = FUN_00567839(local_21c,&local_21c,10);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                FUN_005e6ee0(s_TRerun_006585fc,&DAT_0066772c,0);
              }
              break;
            case 'V':
              local_21c = pcVar7;
              local_214 = FUN_00567839(pcVar7,&local_218,10);
              if ((pcVar7 < local_218) && (local_218[-1] == ' ')) {
                local_218 = local_218 + -1;
              }
              if (local_21c == local_218) {
                FUN_00424060(s_qhull_warning__missing_furthest_p_006585b0);
                local_21c = local_218;
              }
              else {
                if (local_214 < 0) {
                  DAT_00667750 = local_214 + -1;
                  pcVar7 = s_TV_stop_before_point_00658598;
                }
                else {
                  DAT_00667750 = local_214 + 1;
                  pcVar7 = s_TV_stop_after_point_00658584;
                }
                FUN_005e6ee0(pcVar7,&local_214,0);
                local_21c = local_218;
              }
              break;
            case 'W':
              local_21c = pcVar7;
              iVar3 = FUN_0055a183((int)*pcVar7);
              pcVar7 = local_21c;
              if (iVar3 == 0) {
                FUN_00424060(s_qhull_warning__missing_max_width_00658540);
              }
              else {
                fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
                if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
                  local_21c = local_21c + -1;
                }
                _DAT_00667768 = (double)fVar9;
                FUN_005e6ee0(s_TWide_trace_00658534,0,&DAT_00667768);
              }
              break;
            case 'c':
              local_21c = pcVar7;
              FUN_005e6ee0(s_Tcheck_frequently_00658970,0,0);
              DAT_00667594 = 1;
              break;
            case 's':
              local_21c = pcVar7;
              FUN_005e6ee0(s_Tstatistics_00658964,0,0);
              DAT_006676e8 = 1;
              break;
            case 'v':
              local_21c = pcVar7;
              FUN_005e6ee0(s_Tverify_0065895c,0,0);
              DAT_00667778 = 1;
              break;
            case 'z':
              if (DAT_00667d50 == 0) {
                local_21c = pcVar7;
                FUN_00424060(s_qhull_warning__output_file_undef_00658914);
              }
              else {
                local_21c = pcVar7;
                FUN_005e6ee0(s_Tz_stdout_00658908,0,0);
                DAT_00667d54 = DAT_00667d50;
                DAT_00667eec = DAT_00667d50;
              }
            }
          }
          else {
            DAT_006675d0 = FUN_00567839(local_21c,&local_21c,10);
            if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
              local_21c = local_21c + -1;
            }
          }
          cVar1 = *local_21c;
          pcVar7 = local_21c;
        }
        break;
      case 'U':
        local_21c = pcVar7;
        iVar3 = FUN_0055a183((int)*pcVar7);
        pcVar7 = local_21c;
        if ((iVar3 == 0) && (*local_21c != '-')) {
          FUN_005592e1(DAT_00667d54,s_qhull_warning__missing_coplanar_d_006592bc);
        }
        else {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_006675f0 = (double)fVar9;
          FUN_005e6ee0(s_U_coplanar_006592b0,0,&DAT_006675f0);
        }
        break;
      case 'V':
        local_21c = pcVar7;
        iVar3 = FUN_0055a183((int)*pcVar7);
        pcVar7 = local_21c;
        if ((iVar3 == 0) && (*local_21c != '-')) {
          FUN_005592e1(DAT_00667d54,s_qhull_warning__missing_visible_d_00659300);
        }
        else {
          fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
          if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
            local_21c = local_21c + -1;
          }
          _DAT_00667620 = (double)fVar9;
          FUN_005e6ee0(s_Visible_0063e00c,0,&DAT_00667620);
        }
        break;
      case 'W':
        if (*pcVar7 == '-') {
          local_21c = pcVar7;
          FUN_005592e1(DAT_00667d54,s_qhull_warning__negative_outside_w_0065926c);
        }
        else {
          local_21c = pcVar7;
          iVar3 = FUN_0055a183((int)*pcVar7);
          pcVar7 = local_21c;
          if (iVar3 == 0) {
            FUN_005592e1(DAT_00667d54,s_qhull_warning__missing_outside_w_0065922c);
          }
          else {
            fVar9 = (float10)FUN_0061331f(local_21c,&local_21c);
            if ((pcVar7 < local_21c) && (local_21c[-1] == ' ')) {
              local_21c = local_21c + -1;
            }
            _DAT_00667578 = (double)fVar9;
            FUN_005e6ee0(s_W_outside_00659220,0,&DAT_00667578);
            DAT_00667570 = 1;
          }
        }
        break;
      case 'd':
        local_21c = pcVar7;
        FUN_005e6ee0(s_delaunay_006595fc,0,0);
        DAT_006675a8 = 1;
        break;
      case 'f':
        local_21c = pcVar7;
        FUN_005e6ee0(s_facets_006595f4,0,0);
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 5) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 5;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        break;
      case 'i':
        local_21c = pcVar7;
        FUN_005e6ee0(s_incidence_006595e8,0,0);
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 0xd) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 0xd;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        break;
      case 'm':
        local_21c = pcVar7;
        FUN_005e6ee0(s_mathematica_006595dc,0,0);
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 0xe) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 0xe;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        break;
      case 'n':
        local_21c = pcVar7;
        FUN_005e6ee0(s_normals_006595d4,0,0);
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 0xb) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 0xb;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        break;
      case 'o':
        local_21c = pcVar7;
        FUN_005e6ee0(s_offFile_006595cc,0,0);
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 0x10) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 0x10;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        break;
      case 'p':
        local_21c = pcVar7;
        FUN_005e6ee0(s_points_006595c4,0,0);
        iVar3 = 0;
        piVar4 = &DAT_00667670;
        do {
          if (*piVar4 == 0x14) break;
          if (*piVar4 == 0) {
            (&DAT_00667670)[iVar3] = 0x14;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
        } while ((int)piVar4 < 0x6676e0);
        break;
      case 's':
        local_21c = pcVar7;
        FUN_005e6ee0(s_summary_006595bc,0,0);
        DAT_006676ec = 1;
        break;
      case 'v':
        local_21c = pcVar7;
        FUN_005e6ee0(s_voronoi_006595b4,0,0);
        DAT_00667780 = 1;
        DAT_006675a8 = 1;
      }
      pcVar7 = local_200;
      if (((local_21c + -1 == local_200) && (*local_21c != '\0')) &&
         (iVar3 = FUN_0055a1ab((int)*local_21c), iVar3 == 0)) {
        FUN_00424060(s_qhull_warning__missing_space_aft_00658480,(int)*pcVar7,(int)*pcVar7);
        cVar1 = *local_21c;
        while ((cVar1 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar1), iVar3 == 0))) {
          local_21c = local_21c + 1;
          cVar1 = *local_21c;
        }
      }
      cVar1 = *local_21c;
    } while (cVar1 != '\0');
    if (((local_204 != 0) && (DAT_006675b4 == 0)) && (DAT_00667674 != 0)) {
      FUN_00424060(s_qhull_warning__additional_output_00658434);
    }
  }
  return;
}


